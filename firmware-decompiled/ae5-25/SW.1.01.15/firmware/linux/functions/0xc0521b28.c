// 功能：运行队列的所有硬件队列：遍历 hctx，若 sbitmap 仍有待处理位则调用 blk_mq_run_hw_queue 派发。
// 名称：blk_mq_run_hw_queues
// 地址：0xc0521b28
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_run_hw_queues(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int *piVar2;
  uint uVar3;
  undefined8 uVar4;

  uVar3 = 0;
  uVar1 = param_2;
  if (*(int *)(param_1 + 0x80) != 0) {
    do {
      while( true ) {
        piVar2 = *(int **)(*(int *)(param_1 + 0x7c) + uVar3 * 4);
        uVar4 = sbitmap_any_bit_set(piVar2 + 0xe,uVar1,param_3,*(int *)(param_1 + 0x7c),param_4);
        uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
        param_3 = extraout_r2_00;
        if ((((int)uVar4 != 0) || (piVar2 != (int *)*piVar2)) || (piVar2 != (int *)piVar2[1]))
        break;
        uVar3 = uVar3 + 1;
        if (*(uint *)(param_1 + 0x80) <= uVar3) {
          return;
        }
      }
      uVar1 = param_2;
      if (-1 < piVar2[2] << 0x1f) {
        blk_mq_run_hw_queue(piVar2);
        uVar1 = extraout_r1;
        param_3 = extraout_r2;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x80));
  }
  return;
}
