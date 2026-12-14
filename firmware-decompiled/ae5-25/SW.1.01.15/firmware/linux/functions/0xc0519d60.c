// 功能：异步启动队列：清除 STOPPED 标志，仅在队列已有未处理请求时安排一次延迟工作触发运行。
// 名称：blk_start_queue_async
// 地址：0xc0519d60
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_start_queue_async(int param_1)

{
  *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) & 0xfffffffb;
  blk_run_queue_async();
  return;
}
