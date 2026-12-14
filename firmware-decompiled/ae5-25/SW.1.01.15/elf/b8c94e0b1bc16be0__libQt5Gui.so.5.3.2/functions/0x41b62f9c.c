// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idivmod，根据条件分支处理。
// 名称：FUN_41b62f9c
// 地址：0x41b62f9c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b62f9c(int *param_1)

{
  int extraout_r1;
  int extraout_r1_00;
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  iVar1 = param_1[2] + 0x40;
  param_1[2] = iVar1;
  if (*(int *)(param_1[1] + param_1[3] * 4) <= iVar1) {
    __aeabi_idivmod(param_1[3] + 1,*(undefined4 *)(iVar2 + 0x44));
    param_1[3] = extraout_r1;
  }
  __aeabi_idivmod(iVar1,*(undefined4 *)(iVar2 + 0x48));
  param_1[2] = extraout_r1_00;
  return;
}
