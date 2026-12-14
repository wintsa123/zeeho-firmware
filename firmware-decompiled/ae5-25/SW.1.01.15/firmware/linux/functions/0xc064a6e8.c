// 功能：钩子被注销时通知队列处理程序：若 net->queue_handler 存在则调用其回调（+4 处函数指针）清理相关排队条目。
// 名称：nf_queue_nf_hook_drop
// 地址：0xc064a6e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_queue_nf_hook_drop(int param_1)

{
  if (*(int *)(param_1 + 0x464) != 0) {
    (**(code **)(*(int *)(param_1 + 0x464) + 4))();
  }
  return;
}
