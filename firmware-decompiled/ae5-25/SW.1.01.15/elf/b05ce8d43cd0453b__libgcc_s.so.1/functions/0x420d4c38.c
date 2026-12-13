// 功能：功能未能确认；可见对 __floatdisf 的调用。
// 名称：__gnu_fractdasf
// 地址：0x420d4c38
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

float __gnu_fractdasf(void)

{
  float fVar1;

  fVar1 = (float)__floatdisf();
  return fVar1 * 4.656613e-10;
}
