// 功能：通过过程链接表转发对 powf 的调用。
// 名称：powf
// 地址：0x41869570
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float powf(float __x,float __y)

{
  float fVar1;

  fVar1 = powf(__x,__y);
  return fVar1;
}
