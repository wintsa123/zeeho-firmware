// 功能：为 configfs 子条目添加 dirent：调用 configfs_new_dirent 分配并挂到父目录链表，设置名称、inode 号、类型，失败回滚。
// 名称：configfs_make_dirent
// 地址：0xc04d0b84
// 组件：Linux
// 反编译器：Ghidra 12.2

int * configfs_make_dirent
                (undefined4 param_1,int param_2,undefined4 param_3,undefined2 param_4,
                undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = (int *)configfs_new_dirent(param_1,param_3,param_5,param_6);
  piVar3 = piVar2;
  if (piVar2 < (int *)0xfffff001) {
    *(undefined2 *)(piVar2 + 10) = param_4;
    piVar2[0xb] = param_2;
    piVar3 = (int *)0x0;
    if (param_2 != 0) {
      if (piVar2 != (int *)0x0) {
        if (*piVar2 == 0) {
          warn_slowpath_null("fs/configfs/configfs_internal.h",0xac);
        }
        HintPreloadData(piVar2);
        do {
          ExclusiveAccess(piVar2);
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = *piVar2 + 1;
      }
      piVar3 = (int *)0x0;
      *(int **)(param_2 + 100) = piVar2;
    }
  }
  return piVar3;
}
