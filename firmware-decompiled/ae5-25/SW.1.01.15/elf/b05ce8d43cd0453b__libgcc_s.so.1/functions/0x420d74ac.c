// 功能：功能未能确认；可见对 VectorFloatToSignedFixed 的调用。
// 名称：__gnu_satfractsfqq
// 地址：0x420d74ac
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_satfractsfqq(float param_1)

{
  undefined4 uVar1;

  if (0.9921875 <= param_1) {
    return 0x7f;
  }
  if (-1.0 < param_1) {
    uVar1 = VectorFloatToSignedFixed(param_1,0x20,7);
    return uVar1;
  }
  return 0xffffff80;
}
