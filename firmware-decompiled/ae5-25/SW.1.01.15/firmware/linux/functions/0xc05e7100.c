// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：input_mt_destroy_slots
// 地址：0xc05e7100
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_mt_destroy_slots(int param_1)

{
  if (*(int *)(param_1 + 0xe8) != 0) {
    kfree(*(undefined4 *)(*(int *)(param_1 + 0xe8) + 0x14));
    kfree(*(undefined4 *)(param_1 + 0xe8));
  }
  *(undefined4 *)(param_1 + 0xe8) = 0;
  return;
}
