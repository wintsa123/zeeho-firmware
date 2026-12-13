// 功能：通过过程链接表转发对 nextafter 的调用。
// 名称：nextafter
// 地址：0x984bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double nextafter(double __x,double __y)

{
  double dVar1;

  dVar1 = nextafter(__x,__y);
  return dVar1;
}
