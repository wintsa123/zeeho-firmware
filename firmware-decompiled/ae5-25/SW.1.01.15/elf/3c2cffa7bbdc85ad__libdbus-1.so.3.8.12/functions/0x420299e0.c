// 功能：功能未能确认；可见对 dbus_free 的调用。
// 名称：FUN_420299e0
// 地址：0x420299e0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_420299e0(undefined4 param_1)

{
  FUN_4202994c(param_1,0,0,0,0,0);
  FUN_4202c7b8(param_1,FUN_42029a70 + 1,0);
  FUN_4202c68c(param_1);
  dbus_free(param_1);
  return;
}
