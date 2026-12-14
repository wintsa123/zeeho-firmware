// 功能：删除目录项并更新目录项时间戳：调用 __fat_remove_entries、写脏/同步 buffer、更新 inode 时间并标记目录 inode 脏。
// 名称：fat_remove_entries
// 地址：0xc04d6acc
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_remove_entries(int param_1,int param_2)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar4 = *(int *)(param_2 + 0x10);
  uVar6 = *(undefined4 *)(param_1 + 0x1c);
  puVar2 = *(undefined1 **)(param_2 + 0x14);
  iVar5 = *(int *)(param_2 + 0x18);
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  for (; iVar4 != 0; iVar4 = iVar4 + -1) {
    if (puVar2 < *(undefined1 **)(iVar5 + 0x1c)) goto LAB_c04d6afc;
    *puVar2 = 0xe5;
    puVar2 = puVar2 + -0x20;
  }
  iVar4 = 0;
LAB_c04d6afc:
  mark_buffer_dirty_inode(iVar5,param_1);
  if (((*(uint *)(*(int *)(param_1 + 0x1c) + 0x34) & 0x90) == 0) &&
     ((*(uint *)(param_1 + 0xc) & 0x41) == 0)) {
    uVar1 = extraout_r1;
    if (iVar5 != 0) {
      __brelse(iVar5);
      uVar1 = extraout_r1_01;
    }
  }
  else {
    uVar7 = sync_dirty_buffer(iVar5);
    uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if (iVar5 != 0) {
      __brelse(iVar5);
      uVar1 = extraout_r1_00;
    }
    if ((int)uVar7 != 0) {
      return (int)uVar7;
    }
  }
  uVar3 = *(uint *)(param_1 + 0xa8);
  *(uint *)(param_1 + 0xa8) = uVar3 + 1;
  *(uint *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + (uint)(0xfffffffe < uVar3);
  if ((iVar4 != 0) &&
     (iVar4 = __fat_remove_entries
                        (param_1,uVar1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                         iVar4), iVar4 != 0)) {
    fat_msg(uVar6,&DAT_c0758dc4,"Couldn\'t remove the long name slots");
  }
  current_time(&uStack_28,param_1);
  *(undefined4 *)(param_1 + 0x38) = uStack_28;
  *(undefined4 *)(param_1 + 0x3c) = uStack_24;
  *(undefined4 *)(param_1 + 0x40) = uStack_28;
  *(undefined4 *)(param_1 + 0x44) = uStack_24;
  if (((*(uint *)(*(int *)(param_1 + 0x1c) + 0x34) & 0x90) == 0) &&
     ((*(uint *)(param_1 + 0xc) & 0x41) == 0)) {
    __mark_inode_dirty(param_1,7);
    return 0;
  }
  fat_sync_inode();
  return 0;
}
