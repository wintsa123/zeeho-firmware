// 功能：返回表达式 *(uint *)(param_1 + 0xe98) >> (0x20U - param_2 & 0xff) 的值。
// 名称：MPEG2_Show_Bits
// 地址：0x11d58
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

uint MPEG2_Show_Bits(int param_1,int param_2)

{
  return *(uint *)(param_1 + 0xe98) >> (0x20U - param_2 & 0xff);
}
