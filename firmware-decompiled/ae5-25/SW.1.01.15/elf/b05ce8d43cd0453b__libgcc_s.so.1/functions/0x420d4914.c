// 功能：功能未能确认；可见对 __floatdisf 的调用。
// 名称：__gnu_fractdqsf
// 地址：0x420d4914
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

float __gnu_fractdqsf(void)

{
  float fVar1;

  fVar1 = (float)__floatdisf();
  return fVar1 * 1.0842022e-19;
}
