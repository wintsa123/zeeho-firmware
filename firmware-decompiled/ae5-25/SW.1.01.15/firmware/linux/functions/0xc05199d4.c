// 功能：检查队列未处于冻结状态时递增队列运行计数，调用队列注册的 request_fn 直接发起一次底层派发，返回后递减计数。
// 名称：__blk_run_queue_uncond
// 地址：0xc05199d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __blk_run_queue_uncond(int param_1)

{
  if (*(int *)(param_1 + 0x204) << 0xc < 0) {
    return;
  }
  *(int *)(param_1 + 0x2a0) = *(int *)(param_1 + 0x2a0) + 1;
  (**(code **)(param_1 + 0x4c))();
  *(int *)(param_1 + 0x2a0) = *(int *)(param_1 + 0x2a0) + -1;
  return;
}
