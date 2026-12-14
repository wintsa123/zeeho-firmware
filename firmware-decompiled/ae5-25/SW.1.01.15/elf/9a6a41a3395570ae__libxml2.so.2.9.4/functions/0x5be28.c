// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005bdb8、xmlStrEqual，操作全局量 DAT_000f7280、DAT_000f70ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005be28
// 地址：0x5be28
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0005be28(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;

  if (DAT_000f7280 == 0) {
    puVar2 = &DAT_000f70ec;
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
    } while (puVar2 != (undefined4 *)&DAT_000f727c);
    FUN_0005bdb8();
  }
  puVar2 = &DAT_000f70ec;
  do {
    puVar2 = puVar2 + 1;
    puVar3 = (undefined4 *)*puVar2;
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    iVar1 = xmlStrEqual(*puVar3,param_1);
  } while ((iVar1 == 0) && (puVar2 != (undefined4 *)&DAT_000f727c));
  iVar1 = *(int *)(&UNK_000f35c8 + ((uint)(puVar3 + -0x3cd71) & 0xfffffffc));
  if (iVar1 != 0) {
    piVar4 = puVar3 + 1;
    do {
      iVar1 = xmlStrEqual(iVar1,param_2);
      if (iVar1 != 0) {
        return 1;
      }
      piVar4 = piVar4 + 1;
      iVar1 = *piVar4;
    } while (iVar1 != 0);
  }
  return 0;
}
