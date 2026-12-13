// 功能：功能未能确认；可见对 VectorSignedToFloat 的调用。
// 名称：FUN_001c3ce6
// 地址：0x1c3ce6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c3ce6(undefined4 param_1)

{
  uint in_fpscr;
  undefined8 uVar1;

  uVar1 = VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  return (int)uVar1;
}
