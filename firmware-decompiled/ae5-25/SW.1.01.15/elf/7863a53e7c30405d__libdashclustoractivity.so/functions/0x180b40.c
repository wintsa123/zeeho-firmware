// 功能：发出 Menu 的 signal_clearSelect 信号。
// 名称：signal_clearSelect
// 地址：0x180b40
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::signal_clearSelect() */

void __thiscall Menu::signal_clearSelect(Menu *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,10,(void **)0x0);
  return;
}
