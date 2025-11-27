using System;
class Figure
{
    protected double m_value1;
    protected double m_value2;

    public void SetDimension(double v1, double v2)
    {
        m_value1 = v1;
        m_value2 = v2;
    }
    public virtual void ShowArea()
    {
        Console.WriteLine("Площадь фигуры не определена.");
    }
}
class Circle : Figure
{
    public override void ShowArea()
    {
        double area = Math.PI * m_value1 * m_value1;
        Console.WriteLine("Площадь круга = {area:F2}");
    }
}
class Rectangle : Figure
{
    public override void ShowArea()
    {
        double area = m_value1 * m_value2;
        Console.WriteLine("Площадь прямоугольника = {area:F2}");
    }
}
class Triangle : Figure
{
    public override void ShowArea()
    {
        double area = (m_value1 * m_value2) / 2;
        Console.WriteLine("Площадь треугольника = {area:F2}");
    }
}
class Program
{
    static void Main()
    {
        while (true)
        {
            Console.WriteLine("\nВыберите фигуру:");
            Console.WriteLine("1 — Круг");
            Console.WriteLine("2 — Прямоугольник");
            Console.WriteLine("3 — Треугольник");
            Console.WriteLine("0 — Выход");
            Console.Write("Ваш выбор: ");

            string choice = Console.ReadLine();
            Figure fig = null;

            switch (choice)
            {
                case "1":
                    fig = new Circle();
                    Console.Write("Введите радиус: ");
                    double r = double.Parse(Console.ReadLine());
                    fig.SetDimension(r, 0);
                    break;

                case "2":
                    fig = new Rectangle();
                    Console.Write("Введите ширину: ");
                    double w = double.Parse(Console.ReadLine());
                    Console.Write("Введите высоту: ");
                    double h = double.Parse(Console.ReadLine());
                    fig.SetDimension(w, h);
                    break;

                case "3":
                    fig = new Triangle();
                    Console.Write("Введите основание: ");
                    double b = double.Parse(Console.ReadLine());
                    Console.Write("Введите высоту: ");
                    double th = double.Parse(Console.ReadLine());
                    fig.SetDimension(b, th);
                    break;

                case "0":
                    return;
                default:
                    Console.WriteLine("Неверный выбор.");
                    continue;
            }
            fig.ShowArea();
        }
    }
}
