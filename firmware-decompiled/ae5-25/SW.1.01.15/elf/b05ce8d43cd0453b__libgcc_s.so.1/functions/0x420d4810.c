// 功能：调用 VectorSignedFixedToFloat 并返回其结果。
// 名称：__gnu_fractsqsf
// 地址：0x420d4810
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_fractsqsf(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = VectorSignedFixedToFloat(param_1,0x20,0x1f);
  return uVar1;
}
