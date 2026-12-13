// 功能：通过过程链接表转发对 pow 的调用。
// 名称：pow
// 地址：0x1f2ec
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double pow(double __x,double __y)

{
  double dVar1;

  dVar1 = pow(__x,__y);
  return dVar1;
}
