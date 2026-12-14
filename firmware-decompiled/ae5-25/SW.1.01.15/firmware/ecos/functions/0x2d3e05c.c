// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d3e05c
// 地址：0x2d3e05c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3e05c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = (int)*(short *)(param_1 + (param_4 + 1) * 2);
  param_1 = param_1 + (param_4 + 1) * 2;
  iVar2 = (iVar1 - *(short *)(param_1 + -2)) * param_5;
  iVar4 = iVar2 * 2;
  param_5 = param_5 * (*(short *)(param_1 + 2) - iVar1);
  iVar3 = (iVar4 - param_5) * 2;
  iVar1 = (param_5 - iVar2) * 2;
  FUN_ram_02d10ba6(param_2 + iVar4,param_2 + iVar3,iVar1);
  if (param_6 != 0) {
    FUN_ram_02d10ba6(param_3 + iVar4,param_3 + iVar3,iVar1);
  }
  return;
}
