// 功能：功能未能确认；函数体调用了 FUN_0001d274、FUN_0001d318。
// 名称：FUN_0001d338
// 地址：0x1d338
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001d338(undefined4 *param_1)

{
  FUN_0001d274(param_1[1],*param_1);
  if (*(int *)(param_1[1] + 0xc) == 0) {
    FUN_0001d318();
    return;
  }
  return;
}
