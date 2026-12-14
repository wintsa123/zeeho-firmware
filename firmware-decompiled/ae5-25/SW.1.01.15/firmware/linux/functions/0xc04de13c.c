// 功能：MSDOS 删除目录：加锁、fat_dir_empty 检查为空，msdos_find 定位，fat_remove_entries 删除，调整链接数并 detach。
// 名称：msdos_rmdir
// 地址：0xc04de13c
// 组件：Linux
// 反编译器：Ghidra 12.2

int msdos_rmdir(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [32];

  iVar3 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(param_2 + 0x28);
  mutex_lock(*(int *)(iVar3 + 600) + 0x40);
  iVar1 = fat_dir_empty(iVar2);
  if (((iVar1 == 0) &&
      (iVar1 = msdos_find(param_1,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x1c),
                          auStack_38), iVar1 == 0)) &&
     (iVar1 = fat_remove_entries(param_1,auStack_38), iVar1 == 0)) {
    drop_nlink(param_1);
    clear_nlink(iVar2);
    current_time(&uStack_40,iVar2);
    *(undefined4 *)(iVar2 + 0x48) = uStack_40;
    *(undefined4 *)(iVar2 + 0x4c) = uStack_3c;
    fat_detach(iVar2);
    mutex_unlock(*(int *)(iVar3 + 600) + 0x40);
    iVar1 = fat_flush_inodes(iVar3,param_1,iVar2);
    return iVar1;
  }
  mutex_unlock(*(int *)(iVar3 + 600) + 0x40);
  return iVar1;
}
