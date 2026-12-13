// 功能：功能未能确认；函数体调用了 FUN_0002edac、FUN_000305a8。
// 名称：FUN_0002ede0
// 地址：0x2ede0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002ede0(undefined4 *param_1)

{
  FUN_0002edac();
  FUN_000305a8(*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  return;
}
