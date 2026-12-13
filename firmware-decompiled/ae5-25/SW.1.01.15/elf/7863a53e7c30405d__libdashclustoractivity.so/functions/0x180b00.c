// 功能：发出 Menu 的 signal_TCButtonShort 信号。
// 名称：signal_TCButtonShort
// 地址：0x180b00
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::signal_TCButtonShort() */

void __thiscall Menu::signal_TCButtonShort(Menu *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,8,(void **)0x0);
  return;
}
