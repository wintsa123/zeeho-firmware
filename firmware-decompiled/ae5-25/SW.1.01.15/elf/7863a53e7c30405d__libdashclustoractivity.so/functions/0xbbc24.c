// 功能：析构 Widget 对象。
// 名称：~Widget
// 地址：0xbbc24
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Widget::~Widget() */

Widget * __thiscall Widget::~Widget(Widget *this)

{
  ~Widget(this);
  operator_delete(this,0x268);
  return this;
}
