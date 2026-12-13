// 功能：调用 VectorFloatToSignedFixed 并返回其结果。
// 名称：__gnu_fractsfha
// 地址：0x420d52dc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_fractsfha(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = VectorFloatToSignedFixed(param_1,0x20,7);
  return uVar1;
}
