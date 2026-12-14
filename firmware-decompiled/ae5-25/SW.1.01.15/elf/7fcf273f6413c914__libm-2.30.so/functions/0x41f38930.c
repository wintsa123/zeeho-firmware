// 功能：实现 getpayloadf32：处理相关业务逻辑；调用 VectorSignedToFloat，返回处理结果。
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
