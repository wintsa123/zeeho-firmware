// 功能：功能未能确认；可见计算前导零位数的操作。
// 名称：blk_flush_cur_seq
// 地址：0xc051d35c
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_flush_cur_seq(int param_1)

{
  return 1 << (0x1fU - LZCOUNT(*(uint *)(param_1 + 0x5c) + 1 & ~*(uint *)(param_1 + 0x5c)) & 0xff);
}
