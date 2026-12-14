// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "form"，并访问全局量 DAT_000f70ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005bdb8
// 地址：0x5bdb8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0005bdb8(void)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar3 = 0;
  iVar5 = 0;
  puVar6 = &DAT_000f70ec;
  pcVar1 = "form";
  while( true ) {
    iVar5 = iVar5 + 1;
    puVar2 = (undefined4 *)(&UNK_000f35c8 + iVar3 * 4);
    puVar6 = puVar6 + 1;
    *puVar6 = &DAT_000f35c4 + iVar3 * 4;
    iVar4 = iVar3;
    while (pcVar1 != (char *)0x0) {
      puVar2 = puVar2 + 1;
      iVar4 = iVar4 + 1;
      pcVar1 = (char *)*puVar2;
    }
    iVar3 = iVar4 + 2;
    if (*(int *)(&DAT_000f35c4 + iVar3 * 4) == 0 || iVar5 == 99) break;
    pcVar1 = (char *)(&DAT_000f35d0)[iVar4];
  }
  DAT_000f7280 = 1;
  return;
}
