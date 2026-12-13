// 功能：发出 Menu 的 signal_RegisteDeviceSuccess 信号。
// 名称：signal_RegisteDeviceSuccess
// 地址：0x180a80
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::signal_RegisteDeviceSuccess() */

void __thiscall Menu::signal_RegisteDeviceSuccess(Menu *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,4,(void **)0x0);
  return;
}
