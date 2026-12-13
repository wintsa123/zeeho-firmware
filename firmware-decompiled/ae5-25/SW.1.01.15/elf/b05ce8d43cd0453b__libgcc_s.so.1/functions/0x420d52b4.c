// 功能：调用 VectorFloatToSignedFixed 并返回其结果。
// 名称：__gnu_fractsfsq
// 地址：0x420d52b4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_fractsfsq(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = VectorFloatToSignedFixed(param_1,0x20,0x1f);
  return uVar1;
}
