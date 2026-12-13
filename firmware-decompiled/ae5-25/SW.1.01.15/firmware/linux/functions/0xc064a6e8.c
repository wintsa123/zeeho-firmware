// 功能：功能未能确认；可见函数指针操作。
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
