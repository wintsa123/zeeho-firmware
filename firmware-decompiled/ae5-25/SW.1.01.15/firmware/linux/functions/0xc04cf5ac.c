// 功能：从父 configfs 目录的 dirent 链表中按名称摘除条目：写锁保护，configfs_get_name 与 strcmp 匹配，摘链后 configfs_drop_dentry 并递减 dirent 引用，必要时释放名称、fragment 和 dirent 缓存。
// 名称：configfs_hash_and_remove
// 地址：0xc04cf5ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void configfs_hash_and_remove(int param_1,char *param_2)

{
  bool bVar1;
  char *__s1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  if (*(int *)(param_1 + 0x28) == 0) {
    return;
  }
  iVar5 = *(int *)(param_1 + 100);
  down_write(*(int *)(param_1 + 0x28) + 100);
  piVar2 = (int *)(iVar5 + 0x10);
  piVar3 = (int *)*piVar2;
  do {
    if (piVar3 == piVar2) goto LAB_c04cf5ea;
    piVar4 = piVar3 + -2;
    if (piVar3[6] != 0) {
      __s1 = (char *)configfs_get_name(piVar4);
      iVar5 = strcmp(__s1,param_2);
      if (iVar5 == 0) {
        iVar5 = *piVar3;
        piVar2 = (int *)piVar3[1];
        *(int **)(iVar5 + 4) = piVar2;
        *piVar2 = iVar5;
        *piVar3 = (int)piVar3;
        piVar3[1] = (int)piVar3;
        configfs_drop_dentry(piVar4,param_1);
        if (*piVar4 == 0) {
          warn_slowpath_null("fs/configfs/configfs_internal.h",0xb4);
        }
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          iVar5 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar5 + -1;
        if ((iVar5 + -1 == 0) && (-1 < piVar3[7] << 0x1f)) {
          kfree(piVar3[10]);
          put_fragment(piVar3[0xb]);
          kmem_cache_free(_DAT_c0845c00,piVar4);
        }
LAB_c04cf5ea:
        up_write(*(int *)(param_1 + 0x28) + 100);
        return;
      }
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
