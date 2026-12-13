// 功能：清除 zone_contiguous。
// 名称：clear_zone_contiguous
// 地址：0xc04662d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void clear_zone_contiguous(int param_1)

{
  *(undefined1 *)(param_1 + 0x29d) = 0;
  return;
}
