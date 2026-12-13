// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：regcache_flat_exit
// 地址：0xc058fb18
// 组件：Linux
// 反编译器：Ghidra 12.2

void regcache_flat_exit(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0x108));
  *(undefined4 *)(param_1 + 0x108) = 0;
  return;
}
