// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；操作全局量 DAT_000f6ea8、DAT_000f6ea4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00030f08
// 地址：0x30f08
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00030f08(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = DAT_000f6ea8;
  if (0 < DAT_000f6ea4) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 8;
      iVar4 = iVar3 * 8;
      iVar3 = iVar3 + 1;
      if (*(int *)(iVar2 + iVar1) != 0) {
        (*xmlFree)();
        iVar2 = DAT_000f6ea8;
      }
      if (*(int *)(iVar2 + iVar4 + 4) != 0) {
        (*xmlFree)();
        iVar2 = DAT_000f6ea8;
      }
    } while (iVar3 < DAT_000f6ea4);
  }
  DAT_000f6ea4 = 0;
  DAT_000f6eac = 0;
  (*xmlFree)(iVar2);
  DAT_000f6ea8 = 0;
  return;
}
