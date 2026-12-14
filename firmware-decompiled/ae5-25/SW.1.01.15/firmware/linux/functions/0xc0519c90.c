// 功能：启动被停止的队列：要求中断已关闭，清除 QUEUE_FLAG_STOPPED 标志并立即调用 __blk_run_queue 触发派发。
// 名称：blk_start_queue
// 地址：0xc0519c90
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_start_queue(int param_1)

{
  undefined1 auStack_88 [128];

  if ((*(uint *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) & 0x1fff00) == 0) {
    warn_slowpath_null("block/blk-core.c",0xec);
  }
  *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) & 0xfffffffb;
  __blk_run_queue(param_1);
  return;
}
