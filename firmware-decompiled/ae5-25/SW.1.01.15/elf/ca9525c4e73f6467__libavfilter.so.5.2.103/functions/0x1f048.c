// 功能：通过过程链接表转发对 atan2 的调用。
// 名称：atan2
// 地址：0x1f048
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double atan2(double __y,double __x)

{
  double dVar1;

  dVar1 = atan2(__y,__x);
  return dVar1;
}
