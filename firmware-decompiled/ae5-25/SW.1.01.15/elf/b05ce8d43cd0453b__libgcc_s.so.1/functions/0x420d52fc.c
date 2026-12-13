// 功能：将调用转交给 __fixsfdi。
// 名称：__gnu_fractsfda
// 地址：0x420d52fc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __gnu_fractsfda(float param_1)

{
  __fixsfdi(param_1 * 2.1474836e+09);
  return;
}
