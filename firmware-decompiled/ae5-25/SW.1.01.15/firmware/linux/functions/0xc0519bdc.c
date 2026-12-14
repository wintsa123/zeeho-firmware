// 功能：在队列未被冻结且未停止时请求一次队列运行，递增 in-flight 队列运行计数并调用 request_fn，处理完再递减计数。
// 名称：__blk_run_queue
// 地址：0xc0519bdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __blk_run_queue(int param_1)

{
  if (*(int *)(param_1 + 0x204) << 0x1d < 0) {
    return;
  }
  if (-1 < *(int *)(param_1 + 0x204) << 0xc) {
    *(int *)(param_1 + 0x2a0) = *(int *)(param_1 + 0x2a0) + 1;
    (**(code **)(param_1 + 0x4c))();
    *(int *)(param_1 + 0x2a0) = *(int *)(param_1 + 0x2a0) + -1;
  }
  return;
}
