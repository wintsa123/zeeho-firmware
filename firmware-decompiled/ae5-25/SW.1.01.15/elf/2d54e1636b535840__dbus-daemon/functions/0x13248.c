// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_00013248
// 地址：0x13248
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00013248(int *param_1)

{
  if (*param_1 != 0) {
    FUN_00026440();
  }
  if (param_1[1] != 0) {
    FUN_00020ff0();
  }
  FUN_000305a8(param_1);
  return;
}
