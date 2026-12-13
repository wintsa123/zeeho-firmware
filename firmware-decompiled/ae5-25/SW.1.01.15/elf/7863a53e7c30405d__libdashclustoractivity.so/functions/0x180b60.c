// 功能：发出 Menu 的 signal_enterMenu 信号。
// 名称：signal_enterMenu
// 地址：0x180b60
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::signal_enterMenu() */

void __thiscall Menu::signal_enterMenu(Menu *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0xb,(void **)0x0);
  return;
}
