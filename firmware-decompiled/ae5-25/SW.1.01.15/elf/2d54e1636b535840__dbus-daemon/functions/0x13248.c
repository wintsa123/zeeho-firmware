// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026440、FUN_00020ff0、FUN_000305a8，根据条件分支处理。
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
