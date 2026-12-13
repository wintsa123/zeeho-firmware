// 功能：析构 Menu 对象。
// 名称：~Menu
// 地址：0x116b2c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::~Menu() */

Menu * __thiscall Menu::~Menu(Menu *this)

{
  ~Menu(this);
  operator_delete(this,0x90);
  return this;
}
