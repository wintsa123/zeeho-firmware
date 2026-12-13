// 功能：通过过程链接表转发对 clock 的调用。
// 名称：clock
// 地址：0x21730
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

clock_t clock(void)

{
  clock_t cVar1;

  cVar1 = clock();
  return cVar1;
}
