// 功能：功能未能确认；可见调用方 QDBusConnection::objectRegisteredAt。
// 名称：FUN_00023238
// 地址：0x23238
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00023238(int *param_1)

{
  FUN_00023194();
  return *param_1 + *(int *)(*param_1 + 0xc) * 4 + 0xc;
}
