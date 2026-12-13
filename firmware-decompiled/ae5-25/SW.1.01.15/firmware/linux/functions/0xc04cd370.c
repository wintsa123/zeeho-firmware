// 功能：功能未能确认；可见对 mutex_lock、kernfs_next_descendant_post 的调用。
// 名称：kernfs_activate
// 地址：0xc04cd370
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_activate(undefined4 param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  mutex_lock(&DAT_c0819e38);
  iVar3 = 0;
  while (iVar3 = kernfs_next_descendant_post(iVar3,param_1), iVar3 != 0) {
    while (-1 < (int)((uint)*(ushort *)(iVar3 + 0x44) << 0x1b)) {
      if (((*(int *)(iVar3 + 8) != 0) && (*(int *)(iVar3 + 0x10) == iVar3 + 0x10)) &&
         (DAT_c083479d == '\0')) {
        DAT_c083479d = '\x01';
        warn_slowpath_null("fs/kernfs/dir.c",0x491);
      }
      if ((*(int *)(iVar3 + 4) != -0x7fffffff) && (DAT_c083479e == '\0')) {
        DAT_c083479e = '\x01';
        warn_slowpath_null("fs/kernfs/dir.c",0x492);
      }
      piVar2 = (int *)(iVar3 + 4);
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 0x7fffffff;
      *(ushort *)(iVar3 + 0x44) = *(ushort *)(iVar3 + 0x44) | 0x10;
      iVar3 = kernfs_next_descendant_post(iVar3,param_1);
      if (iVar3 == 0) goto LAB_c04cd3f8;
    }
  }
LAB_c04cd3f8:
  mutex_unlock(&DAT_c0819e38);
  return;
}
