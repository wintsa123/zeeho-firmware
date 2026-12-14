// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Select_Metrics，读写参数对象字段，返回处理结果。
// 名称：FUN_00038b80
// 地址：0x38b80
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00038b80(int *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(*param_1 + 0x8c);
  FT_Select_Metrics();
  iVar2 = *(int *)(iVar3 + 0x2c);
  uVar1 = *(ushort *)(iVar3 + 4);
  param_1[6] = *(int *)(iVar3 + 0x28) << 6;
  param_1[7] = iVar2 * -0x40;
  param_1[9] = (uint)uVar1 << 6;
  return 0;
}
