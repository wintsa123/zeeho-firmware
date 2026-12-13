// 功能：功能未能确认；可见对 VectorFloatToSignedFixed 的调用。
// 名称：__gnu_satfractsfha
// 地址：0x420d75b8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_satfractsfha(float param_1)

{
  undefined4 uVar1;

  if (255.99219 <= param_1) {
    return 0x7fff;
  }
  if (param_1 <= -256.0) {
    return 0x8000;
  }
  uVar1 = VectorFloatToSignedFixed(param_1,0x20,7);
  return uVar1;
}
