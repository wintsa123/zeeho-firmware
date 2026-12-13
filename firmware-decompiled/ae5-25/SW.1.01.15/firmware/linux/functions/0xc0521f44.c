// 功能：功能未能确认；块设备的入队路径（blk_mq_queue_reinit_work），调用 mutex_lock、blk_mq_freeze_queue_start、blk_mq_freeze_queue_wait。
// 名称：blk_mq_queue_reinit_work
// 地址：0xc0521f44
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_queue_reinit_work(void)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 uVar3;
  undefined4 extraout_r2_03;
  undefined4 in_r3;
  undefined4 *puVar4;

  mutex_lock(&DAT_c081c748);
  uVar2 = extraout_r1;
  puVar4 = DAT_c081c754;
  uVar3 = extraout_r2;
  if ((undefined4 **)DAT_c081c754 != &DAT_c081c754) {
    do {
      blk_mq_freeze_queue_start(puVar4 + -0xfb);
      puVar4 = (undefined4 *)*puVar4;
    } while ((undefined4 **)puVar4 != &DAT_c081c754);
    uVar2 = extraout_r1_00;
    puVar4 = DAT_c081c754;
    uVar3 = extraout_r2_00;
    if ((undefined4 **)DAT_c081c754 != &DAT_c081c754) {
      do {
        blk_mq_freeze_queue_wait(puVar4 + -0xfb);
        del_timer(puVar4 + -0x51);
        puVar4 = (undefined4 *)*puVar4;
      } while ((undefined4 **)puVar4 != &DAT_c081c754);
      uVar2 = extraout_r1_01;
      puVar4 = DAT_c081c754;
      uVar3 = extraout_r2_01;
      if ((undefined4 **)DAT_c081c754 != &DAT_c081c754) {
        do {
          blk_mq_queue_reinit(puVar4 + -0xfb,&DAT_c0847b2c);
          puVar4 = (undefined4 *)*puVar4;
          uVar2 = extraout_r1_02;
          puVar1 = DAT_c081c754;
          uVar3 = extraout_r2_02;
        } while ((undefined4 **)puVar4 != &DAT_c081c754);
        for (; (undefined4 **)puVar1 != &DAT_c081c754; puVar1 = (undefined4 *)*puVar1) {
          blk_mq_unfreeze_queue(puVar1 + -0xfb);
          uVar2 = extraout_r1_03;
          uVar3 = extraout_r2_03;
        }
      }
    }
  }
  mutex_unlock(&DAT_c081c748,uVar2,uVar3,in_r3);
  return;
}
