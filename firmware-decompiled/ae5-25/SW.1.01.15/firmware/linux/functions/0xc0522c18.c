// 功能：唤醒 tag set 上所有等待标签的进程，通过 sbitmap 队列的 wake_all 接口批量唤醒。
// 名称：blk_mq_tag_wakeup_all
// 地址：0xc0522c18
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_tag_wakeup_all(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  sbitmap_queue_wake_all(param_1 + 0xc);
  if (param_2 == 0) {
    return;
  }
  sbitmap_queue_wake_all(param_1 + 0x30,extraout_r1,extraout_r2,param_4);
  return;
}
