// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual，操作全局量 DAT_000d290c、DAT_000d2910，包含循环遍历，返回处理结果。
// 名称：FUN_00050bdc
// 地址：0x50bdc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00050bdc(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  while (((&DAT_000d290c)[iVar2 * 2] != 0 &&
         (iVar1 = xmlStrEqual((&DAT_000d290c)[iVar2 * 2],param_1), iVar1 == 0))) {
    iVar2 = iVar2 + 1;
  }
  return (&DAT_000d2910)[iVar2 * 2];
}
