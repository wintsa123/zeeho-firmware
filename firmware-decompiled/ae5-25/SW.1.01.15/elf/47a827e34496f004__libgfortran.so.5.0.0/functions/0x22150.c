// 功能：通过过程链接表转发对 fmod 的调用。
// 名称：fmod
// 地址：0x22150
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double fmod(double __x,double __y)

{
  double dVar1;

  dVar1 = fmod(__x,__y);
  return dVar1;
}
