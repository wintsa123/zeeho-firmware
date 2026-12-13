// 功能：将调用转交给 MPEG2_Get_Bits。
// 名称：MPEG2_marker_bit
// 地址：0x1282c
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_marker_bit(undefined4 param_1)

{
  MPEG2_Get_Bits(param_1,1);
  return;
}
