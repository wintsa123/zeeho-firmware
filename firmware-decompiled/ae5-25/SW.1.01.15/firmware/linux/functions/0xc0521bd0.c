// 功能：功能未能确认；块设备的更新路径（blk_mq_update_tag_set_depth），调用 blk_mq_freeze_queue_start、blk_mq_freeze_queue_wait、blk_mq_unfreeze_queue。
// 名称：blk_mq_update_tag_set_depth
// 地址：0xc0521bd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_update_tag_set_depth(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  piVar1 = *(int **)(param_1 + 0x38);
  do {
    if ((int *)(param_1 + 0x38) == piVar1) {
      return;
    }
    iVar4 = (int)(piVar1 + -0xfe);
    blk_mq_freeze_queue_start(iVar4);
    blk_mq_freeze_queue_wait(iVar4);
    if (piVar1[-0xde] != 0) {
      uVar2 = 0;
      do {
        while (iVar3 = *(int *)(piVar1[-0xdf] + uVar2 * 4), param_2 == 0) {
          uVar2 = uVar2 + 1;
          *(uint *)(iVar3 + 0x28) = *(uint *)(iVar3 + 0x28) & 0xfffffffd;
          if ((uint)piVar1[-0xde] <= uVar2) goto LAB_c0521c26;
        }
        uVar2 = uVar2 + 1;
        *(uint *)(iVar3 + 0x28) = *(uint *)(iVar3 + 0x28) | 2;
      } while (uVar2 < (uint)piVar1[-0xde]);
    }
LAB_c0521c26:
    blk_mq_unfreeze_queue(iVar4);
    piVar1 = (int *)*piVar1;
  } while( true );
}
