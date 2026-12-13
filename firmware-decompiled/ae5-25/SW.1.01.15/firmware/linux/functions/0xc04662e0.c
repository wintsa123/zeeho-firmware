// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1c 处的操作。
// 名称：post_alloc_hook
// 地址：0xc04662e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void post_alloc_hook(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x10) = 1;
  return;
}
