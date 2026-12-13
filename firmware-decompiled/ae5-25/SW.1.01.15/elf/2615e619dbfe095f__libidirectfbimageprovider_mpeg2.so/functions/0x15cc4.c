// 功能：功能未能确认；可见对 MPEG2_Show_Bits、MPEG2_Flush_Buffer32 的调用。
// 名称：MPEG2_Get_Bits32
// 地址：0x15cc4
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

undefined4
MPEG2_Get_Bits32(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = MPEG2_Show_Bits(param_1,0x20,param_3,param_4,param_4);
  MPEG2_Flush_Buffer32(param_1);
  return uVar1;
}
