// 功能：判断是否为 skb_forwardable。
// 名称：is_skb_forwardable
// 地址：0xc0626a90
// 组件：Linux
// 反编译器：Ghidra 12.2

bool is_skb_forwardable(int param_1,int param_2)

{
  if ((*(uint *)(param_1 + 0x140) & 1) == 0) {
    return false;
  }
  if (*(int *)(param_1 + 0x150) + 4 + (uint)*(ushort *)(param_1 + 0x156) < *(uint *)(param_2 + 0x54)
     ) {
    return *(short *)(*(int *)(param_2 + 0xa0) + 2) != 0;
  }
  return true;
}
