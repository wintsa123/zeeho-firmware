// 功能：通过过程链接表转发对 Widget::~Widget 的调用。
// 名称：~Widget
// 地址：0xa41d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall Widget::~Widget(Widget *this)

{
  ~Widget(this);
  return;
}
