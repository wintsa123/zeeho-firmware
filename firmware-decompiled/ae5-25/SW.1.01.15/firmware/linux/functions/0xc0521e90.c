// 功能：功能未能确认；块设备的更新路径（blk_mq_update_nr_hw_queues），调用 blk_mq_freeze_queue_start、blk_mq_freeze_queue_wait、blk_mq_realloc_hw_ctxs。
// 名称：blk_mq_update_nr_hw_queues
// 地址：0xc0521e90
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_update_nr_hw_queues(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;

  if (param_2 < 1) {
    return;
  }
  if (*(int *)(param_1 + 8) != 1) {
    piVar1 = (int *)(param_1 + 0x38);
    piVar3 = (int *)*piVar1;
    if (piVar1 == piVar3) {
      *(undefined4 *)(param_1 + 8) = 1;
    }
    else {
      do {
        blk_mq_freeze_queue_start(piVar3 + -0xfe);
        blk_mq_freeze_queue_wait(piVar3 + -0xfe);
        piVar3 = (int *)*piVar3;
      } while (piVar1 != piVar3);
      piVar3 = *(int **)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 8) = 1;
      if (piVar1 != piVar3) {
        do {
          piVar4 = piVar3 + -0xfe;
          blk_mq_realloc_hw_ctxs(param_1,piVar4);
          uVar2 = 0xc05220c1;
          if (1 < (uint)piVar3[-0xde]) {
            uVar2 = 0xc052238d;
          }
          blk_queue_make_request(piVar4,uVar2);
          blk_mq_queue_reinit(piVar4,&DAT_c080082c);
          piVar3 = (int *)*piVar3;
        } while (piVar1 != piVar3);
        for (piVar3 = *(int **)(param_1 + 0x38); piVar1 != piVar3; piVar3 = (int *)*piVar3) {
          blk_mq_unfreeze_queue(piVar3 + -0xfe);
        }
      }
    }
  }
  return;
}
