// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idivmod，读写参数对象字段，返回处理结果。
// 名称：FUN_41930c6c
// 地址：0x41930c6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41930c6c(int *param_1,int param_2,int *param_3)

{
  int extraout_r1;
  int extraout_r1_00;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_3;
  iVar3 = *(int *)(param_2 + 4);
  __aeabi_idivmod(iVar2,*(undefined4 *)(iVar3 + 0x2a8));
  iVar1 = param_3[1];
  __aeabi_idivmod(iVar1,*(undefined4 *)(iVar3 + 0x2ac));
  *param_1 = iVar2 - extraout_r1;
  param_1[1] = iVar1 - extraout_r1_00;
  return param_1;
}
