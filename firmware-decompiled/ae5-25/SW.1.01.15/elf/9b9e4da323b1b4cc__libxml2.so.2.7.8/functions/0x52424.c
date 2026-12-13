// 功能：功能未能确认；可见将 1 写入 DAT_000d7034 的操作。
// 名称：htmlInitAutoClose
// 地址：0x52424
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void htmlInitAutoClose(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (DAT_000d7034 == 0) {
    iVar2 = 0;
    puVar1 = &DAT_000d7038;
    do {
      iVar2 = iVar2 + 1;
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    } while (iVar2 != 100);
    iVar3 = 0;
    iVar2 = 0;
    puVar1 = &DAT_000d7038;
    do {
      iVar2 = iVar2 + 1;
      *puVar1 = &DAT_000d2a40 + iVar3 * 4;
      do {
        iVar4 = iVar3;
        iVar3 = iVar4 + 1;
      } while (*(int *)(&DAT_000d2a40 + iVar3 * 4) != 0);
      iVar3 = iVar4 + 2;
    } while ((*(int *)(&DAT_000d2a40 + iVar3 * 4) != 0) && (puVar1 = puVar1 + 1, iVar2 != 99));
    DAT_000d7034 = 1;
  }
  return;
}
