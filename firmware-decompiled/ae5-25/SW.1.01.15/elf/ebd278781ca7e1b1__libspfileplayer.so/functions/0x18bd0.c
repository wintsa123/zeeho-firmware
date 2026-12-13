// 功能：通过过程链接表转发对 difftime 的调用。
// 名称：difftime
// 地址：0x18bd0
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double difftime(time_t __time1,time_t __time0)

{
  double dVar1;

  dVar1 = difftime(__time1,__time0);
  return dVar1;
}
