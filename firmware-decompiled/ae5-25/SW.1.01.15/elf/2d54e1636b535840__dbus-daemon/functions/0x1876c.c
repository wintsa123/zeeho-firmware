// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_0001876c
// 地址：0x1876c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001876c(int *param_1)

{
  if (*param_1 != 0) {
    FUN_000305a8(*(undefined4 *)(*param_1 + 8));
    FUN_0002f9b4(*param_1);
  }
  FUN_000305a8(param_1);
  return;
}
