// 功能：将调用转交给 dst_discard_out。
// 名称：dst_discard
// 地址：0xc06a379c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dst_discard(int param_1)

{
  dst_discard_out(&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x10));
  return;
}
