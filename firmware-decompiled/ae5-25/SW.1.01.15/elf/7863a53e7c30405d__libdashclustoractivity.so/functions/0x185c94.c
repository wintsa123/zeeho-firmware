// 功能：发出 Upgrade 的 signal_otaWifiDisconnectedState 信号。
// 名称：signal_otaWifiDisconnectedState
// 地址：0x185c94
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::signal_otaWifiDisconnectedState() */

void __thiscall Upgrade::signal_otaWifiDisconnectedState(Upgrade *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0xf,(void **)0x0);
  return;
}
