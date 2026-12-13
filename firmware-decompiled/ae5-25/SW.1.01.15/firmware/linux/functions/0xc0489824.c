// 功能：功能未能确认。
// 名称：page_swap_info
// 地址：0xc0489824
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 page_swap_info(int param_1)

{
  return *(undefined4 *)(&DAT_c084318c + (*(uint *)(param_1 + 0x1c) >> 0x19) * 4);
}
