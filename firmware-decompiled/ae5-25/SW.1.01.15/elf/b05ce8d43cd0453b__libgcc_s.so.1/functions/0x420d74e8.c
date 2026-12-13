// 功能：功能未能确认；可见对 VectorFloatToSignedFixed 的调用。
// 名称：__gnu_satfractsfhq
// 地址：0x420d74e8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_satfractsfhq(float param_1)

{
  undefined4 uVar1;

  if (0.9999695 <= param_1) {
    return 0x7fff;
  }
  if (-1.0 < param_1) {
    uVar1 = VectorFloatToSignedFixed(param_1,0x20,0xf);
    return uVar1;
  }
  return 0x8000;
}
