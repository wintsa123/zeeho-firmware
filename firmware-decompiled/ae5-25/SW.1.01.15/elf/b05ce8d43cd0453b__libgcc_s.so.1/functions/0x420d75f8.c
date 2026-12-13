// 功能：功能未能确认；可见对 VectorFloatToSignedFixed 的调用。
// 名称：__gnu_satfractsfsa
// 地址：0x420d75f8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_satfractsfsa(float param_1)

{
  undefined4 uVar1;

  if (65536.0 <= param_1) {
    return 0x7fffffff;
  }
  if (param_1 <= -65536.0) {
    return 0x80000000;
  }
  uVar1 = VectorFloatToSignedFixed(param_1,0x20,0xf);
  return uVar1;
}
