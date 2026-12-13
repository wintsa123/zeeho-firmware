// 功能：发出 Menu 的 signal_ChangeLanguage 信号。
// 名称：signal_ChangeLanguage
// 地址：0x180ac0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::signal_ChangeLanguage() */

void __thiscall Menu::signal_ChangeLanguage(Menu *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,6,(void **)0x0);
  return;
}
