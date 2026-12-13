// 功能：通过过程链接表转发对 atan2f 的调用。
// 名称：atan2f
// 地址：0x4185eecc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float atan2f(float __y,float __x)

{
  float fVar1;

  fVar1 = atan2f(__y,__x);
  return fVar1;
}
