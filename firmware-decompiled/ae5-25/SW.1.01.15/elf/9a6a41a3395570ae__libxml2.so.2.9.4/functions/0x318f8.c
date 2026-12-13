// 功能：功能未能确认；可见将 0 写入 DAT_000f6eb0 的操作。
// 名称：xmlCleanupCharEncodingHandlers
// 地址：0x318f8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCleanupCharEncodingHandlers(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  if (DAT_000f6ea8 != 0) {
    FUN_00030f08();
  }
  if (DAT_000f6eb0 == 0) {
    return;
  }
  do {
    bVar1 = false;
    iVar3 = DAT_000f6eb4;
    do {
      if (iVar3 < 1) {
        if (bVar1) {
          DAT_000f6eb4 = iVar3;
        }
        (*xmlFree)();
        DAT_000f6eb0 = 0;
        DAT_000f6eb4 = 0;
        DAT_000f6eb8 = 0;
        return;
      }
      iVar3 = iVar3 + -1;
      bVar1 = true;
      piVar2 = *(int **)(DAT_000f6eb0 + iVar3 * 4);
    } while (piVar2 == (int *)0x0);
    DAT_000f6eb4 = iVar3;
    if (*piVar2 != 0) {
      (*xmlFree)();
      piVar2 = *(int **)(DAT_000f6eb0 + DAT_000f6eb4 * 4);
    }
    (*xmlFree)(piVar2);
  } while( true );
}
