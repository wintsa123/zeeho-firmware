// 功能：通过过程链接表转发对 fmax 的调用。
// 名称：fmax
// 地址：0x1ca38
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double fmax(double __x,double __y)

{
  double dVar1;

  dVar1 = fmax(__x,__y);
  return dVar1;
}
