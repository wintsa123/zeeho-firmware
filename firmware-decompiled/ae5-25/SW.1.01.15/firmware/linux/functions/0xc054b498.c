// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：fb_dealloc_cmap
// 地址：0xc054b498
// 组件：Linux
// 反编译器：Ghidra 12.2

void fb_dealloc_cmap(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 8));
  kfree(*(undefined4 *)(param_1 + 0xc));
  kfree(*(undefined4 *)(param_1 + 0x10));
  kfree(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
