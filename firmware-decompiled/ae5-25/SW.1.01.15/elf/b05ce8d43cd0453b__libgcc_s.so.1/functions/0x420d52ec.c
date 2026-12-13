// 功能：调用 VectorFloatToSignedFixed 并返回其结果。
// 名称：__gnu_fractsfsa
// 地址：0x420d52ec
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_fractsfsa(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = VectorFloatToSignedFixed(param_1,0x20,0xf);
  return uVar1;
}
