// 功能：功能未能确认；可见调用方 dbus_connection_unref。
// 名称：FUN_42029b24
// 地址：0x42029b24
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42029b24(int *param_1)

{
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return;
  }
  FUN_42030574();
  return;
}
