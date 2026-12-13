// 功能：析构 MainMenu 对象。
// 名称：~MainMenu
// 地址：0x114a20
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MainMenu::~MainMenu() */

MainMenu * __thiscall MainMenu::~MainMenu(MainMenu *this)

{
  ~MainMenu(this);
  operator_delete(this,0x84);
  return this;
}
