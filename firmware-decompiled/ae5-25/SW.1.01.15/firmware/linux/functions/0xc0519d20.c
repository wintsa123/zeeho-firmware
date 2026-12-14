// 功能：停止请求队列：取消队列延迟工作，置位 QUEUE_FLAG_STOPPED，阻止后续派发直到驱动调用启动接口。
// 名称：blk_stop_queue
// 地址：0xc0519d20
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_stop_queue(int param_1)

{
  cancel_delayed_work(param_1 + 0x94);
  *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) | 4;
  return;
}
