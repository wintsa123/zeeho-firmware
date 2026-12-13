// 功能：功能未能确认；可见对 VectorSignedToFloat 的调用。
// 名称：getpayloadf32
// 地址：0x41f38930
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 getpayloadf32(uint *param_1)

{
  uint in_fpscr;
  undefined4 uVar1;

  uVar1 = VectorSignedToFloat(*param_1 & 0x3fffff,(byte)(in_fpscr >> 0x16) & 3);
  return uVar1;
}
