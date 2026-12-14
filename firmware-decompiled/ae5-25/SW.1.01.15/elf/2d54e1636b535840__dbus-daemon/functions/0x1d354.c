// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f9b4、FUN_0002f150、FUN_00020ff0、FUN_0001d258、FUN_0001d2c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001d354
// 地址：0x1d354
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001d354(int *param_1)

{
  int iVar1;

  if (param_1[4] != 0) {
    FUN_0002f9b4();
  }
  if (param_1[3] != 0) {
    FUN_0002f9b4();
  }
  if (param_1[5] != 0) {
    FUN_0002f150(*(undefined4 *)(*(int *)(param_1[1] + 4) + 8));
  }
  FUN_00020ff0(*(undefined4 *)(*param_1 + 8));
  iVar1 = *(int *)*param_1 + -1;
  *(int *)*param_1 = iVar1;
  if (iVar1 == 0) {
    FUN_0001d258();
  }
  iVar1 = *(int *)param_1[1] + -1;
  *(int *)param_1[1] = iVar1;
  if (iVar1 == 0) {
    FUN_0001d2c0();
    FUN_000305a8(param_1);
    return;
  }
  FUN_000305a8(param_1);
  return;
}
