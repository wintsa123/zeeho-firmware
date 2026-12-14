// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Select_Metrics，返回处理结果。
// 名称：FUN_0003777c
// 地址：0x3777c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003777c(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  FT_Select_Metrics(iVar3);
  iVar2 = *(int *)(iVar3 + 0xd0);
  sVar1 = *(short *)(iVar3 + 0xec);
  param_1[6] = *(int *)(iVar3 + 0xcc) << 6;
  param_1[7] = iVar2 * -0x40;
  param_1[9] = (int)sVar1 << 6;
  return 0;
}
