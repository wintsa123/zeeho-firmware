// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：free_modprobe_argv
// 地址：0xc0429ccc
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_modprobe_argv(int param_1)

{
  kfree(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc));
  kfree(*(undefined4 *)(param_1 + 0x18));
  return;
}
