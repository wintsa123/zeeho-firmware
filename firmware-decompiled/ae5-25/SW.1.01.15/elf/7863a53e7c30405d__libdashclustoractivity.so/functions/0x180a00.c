// 功能：发出 Menu 的 signal_showEasyView 信号。
// 名称：signal_showEasyView
// 地址：0x180a00
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::signal_showEasyView() */

void __thiscall Menu::signal_showEasyView(Menu *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,1,(void **)0x0);
  return;
}
