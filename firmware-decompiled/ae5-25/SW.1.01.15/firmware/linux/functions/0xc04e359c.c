// 功能：功能未能确认；FUSE的释放路径（fuse_release_user_pages），调用 set_page_dirty_lock、__put_page。
// 名称：fuse_release_user_pages
// 地址：0xc04e359c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_release_user_pages(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  if (*(int *)(param_1 + 0xf8) != 0) {
    uVar5 = 0;
    do {
      while( true ) {
        iVar4 = *(int *)(*(int *)(param_1 + 0xe0) + uVar5 * 4);
        if (param_2 != 0) {
          set_page_dirty_lock(iVar4);
        }
        if (*(int *)(iVar4 + 0x14) << 0x1f < 0) {
          iVar4 = *(int *)(iVar4 + 0x14) + -1;
        }
        piVar3 = (int *)(iVar4 + 0x10);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar2 + -1;
        uVar5 = uVar5 + 1;
        if (iVar2 + -1 == 0) break;
        if (*(uint *)(param_1 + 0xf8) <= uVar5) {
          return;
        }
      }
      __put_page(iVar4);
    } while (uVar5 < *(uint *)(param_1 + 0xf8));
  }
  return;
}
