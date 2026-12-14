// 功能：MSDOS 重命名入口：加锁、msdos_format_name 格式化新旧名称，调用 do_msdos_rename，解锁并 fat_flush_inodes。
// 名称：msdos_rename
// 地址：0xc04ddd30
// 组件：Linux
// 反编译器：Ghidra 12.2

int msdos_rename(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_36 [11];
  char acStack_2b [15];

  iVar3 = *(int *)(param_1 + 0x1c);
  if ((param_5 & 0xfffffffe) == 0) {
    mutex_lock(*(int *)(iVar3 + 600) + 0x40);
    iVar1 = msdos_format_name(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x1c),
                              auStack_36,*(int *)(*(int *)(param_1 + 0x1c) + 600) + 0x58);
    if ((iVar1 == 0) &&
       (iVar1 = msdos_format_name(*(undefined4 *)(param_4 + 0x20),*(undefined4 *)(param_4 + 0x1c),
                                  acStack_2b,*(int *)(*(int *)(param_3 + 0x1c) + 600) + 0x58),
       iVar1 == 0)) {
      uVar2 = 0;
      if ((**(char **)(param_4 + 0x20) == '.') && (uVar2 = 0, acStack_2b[0] != '.')) {
        uVar2 = 1;
      }
      iVar1 = do_msdos_rename(param_1,auStack_36,param_2,param_3,acStack_2b,param_4,uVar2);
      mutex_unlock(*(int *)(iVar3 + 600) + 0x40);
      if (iVar1 == 0) {
        iVar3 = fat_flush_inodes(iVar3,param_1,param_3);
        return iVar3;
      }
    }
    else {
      mutex_unlock(*(int *)(iVar3 + 600) + 0x40);
    }
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}
