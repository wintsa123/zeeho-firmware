// 功能：功能未能确认；可见对 atan2f 的调用。
// 名称：cargf32
// 地址：0x41f3947c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float cargf32(float __z)

{
  float fVar1;
  float in_s1;

  fVar1 = atan2f(in_s1,__z);
  return fVar1;
}
