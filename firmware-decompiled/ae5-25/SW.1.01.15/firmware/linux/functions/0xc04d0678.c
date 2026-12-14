// 功能：删除 configfs 目录 dentry：摘除 dirent、调用 simple_rmdir、dput，并处理引用计数与 dirent 释放。
// 名称：configfs_remove_dir
// 地址：0xc04d0678
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void configfs_remove_dir(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)(param_1 + 0x30);
  if (iVar5 == 0) {
    return;
  }
  lockref_get(iVar5 + 0x54);
  iVar6 = *(int *)(iVar5 + 0x10);
  if (iVar6 != 0) {
    lockref_get(iVar6 + 0x54);
  }
  piVar4 = *(int **)(iVar5 + 100);
  piVar3 = (int *)piVar4[3];
  iVar2 = piVar4[2];
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  piVar4[2] = (int)(piVar4 + 2);
  piVar4[3] = (int)(piVar4 + 2);
  if (*piVar4 == 0) {
    warn_slowpath_null("fs/configfs/configfs_internal.h",0xb4);
  }
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (-1 < piVar4[9] << 0x1f)) {
    kfree(piVar4[0xc]);
    put_fragment(piVar4[0xd]);
    kmem_cache_free(_DAT_c0845c00,piVar4);
    iVar2 = *(int *)(iVar5 + 0x28);
  }
  else {
    iVar2 = *(int *)(iVar5 + 0x28);
  }
  if (iVar2 != 0) {
    simple_rmdir(*(undefined4 *)(iVar6 + 0x28),iVar5);
  }
  dput(iVar6);
  dput(iVar5);
  return;
}
