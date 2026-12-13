// 功能：通过过程链接表转发对 fmin 的调用。
// 名称：fmin
// 地址：0x11af4
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double fmin(double __x,double __y)

{
  double dVar1;

  dVar1 = fmin(__x,__y);
  return dVar1;
}
