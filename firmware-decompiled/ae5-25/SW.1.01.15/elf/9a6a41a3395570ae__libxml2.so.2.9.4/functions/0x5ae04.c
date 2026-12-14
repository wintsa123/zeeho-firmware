// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual，操作全局量 DAT_000c9558、PTR_DAT_000f27a0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005ae04
// 地址：0x5ae04
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0005ae04(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  puVar1 = &DAT_000c9558;
  do {
    iVar2 = xmlStrEqual(puVar1,param_1);
    if (iVar2 != 0) break;
    iVar3 = iVar3 + 1;
    puVar1 = (&PTR_DAT_000f27a0)[iVar3 * 2];
  } while (puVar1 != (undefined *)0x0);
  return (&DAT_000f27a4)[iVar3 * 2];
}
