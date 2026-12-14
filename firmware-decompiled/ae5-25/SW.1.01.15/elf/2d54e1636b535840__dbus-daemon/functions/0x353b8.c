// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fbbc、FUN_00020ff0、FUN_0002eeb4、FUN_000305a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000353b8
// 地址：0x353b8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000353b8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  iVar1 = param_1[8];
  while (iVar1 != 0) {
    FUN_0002fbbc(param_1 + 8);
    FUN_00020ff0();
    iVar1 = param_1[8];
  }
  FUN_0002eeb4(param_1[1]);
  (*(code *)**(undefined4 **)param_1[2])();
  FUN_000305a8(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
