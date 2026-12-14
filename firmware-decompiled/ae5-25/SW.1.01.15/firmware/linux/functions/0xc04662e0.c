// 功能：分配页后的初始化钩子：清零 page->mapping 与相关字段，把引用计数置为 1，便于后续使用。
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
