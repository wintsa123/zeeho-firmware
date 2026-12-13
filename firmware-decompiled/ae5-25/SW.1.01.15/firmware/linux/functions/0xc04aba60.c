// 功能：功能未能确认；可见对 warn_slowpath_null、__inode_wait_for_writeback 的调用。
// 名称：writeback_single_inode
// 地址：0xc04aba60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 writeback_single_inode(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;

  if (*(int *)(param_1 + 0xb0) == 0) {
    uVar4 = *(uint *)(param_1 + 0x60);
    if ((uVar4 & 0x30) == 0) {
      warn_slowpath_null("fs/fs-writeback.c",0x5aa,param_3,uVar4,param_4);
      uVar4 = *(uint *)(param_1 + 0x60);
    }
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x60);
    if ((int)(uVar4 << 0x1b) < 0) {
      warn_slowpath_null("fs/fs-writeback.c",0x5ac,param_3,uVar4,param_4);
      uVar4 = *(uint *)(param_1 + 0x60);
    }
  }
  if ((int)(uVar4 << 0x18) < 0) {
    if (*(int *)(param_2 + 0x18) != 1) {
      return 0;
    }
    __inode_wait_for_writeback(param_1);
    uVar4 = *(uint *)(param_1 + 0x60);
    if ((int)(uVar4 << 0x18) < 0) {
      warn_slowpath_null("fs/fs-writeback.c",0x5b8);
      uVar4 = *(uint *)(param_1 + 0x60);
    }
  }
  if ((uVar4 & 0x807) == 0) {
    if ((*(int *)(param_2 + 0x18) != 1) ||
       (iVar1 = mapping_tagged(*(undefined4 *)(param_1 + 0x20)), iVar1 == 0)) {
      return 0;
    }
    uVar4 = *(uint *)(param_1 + 0x60);
  }
  *(uint *)(param_1 + 0x60) = uVar4 | 0x80;
  uVar2 = __writeback_single_inode(param_1,param_2);
  inode_to_wb_and_lock_list(param_1);
  if ((*(uint *)(param_1 + 0x60) & 0x807) == 0) {
    piVar3 = *(int **)(param_1 + 0x84);
    iVar1 = *(int *)(param_1 + 0x80);
    *(int **)(iVar1 + 4) = piVar3;
    *piVar3 = iVar1;
    *(int *)(param_1 + 0x80) = param_1 + 0x80;
    *(int *)(param_1 + 0x84) = param_1 + 0x80;
    wb_io_lists_depopulated();
  }
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xffffff7f;
  inode_add_lru(param_1);
  wake_up_bit(param_1 + 0x60,7);
  return uVar2;
}
