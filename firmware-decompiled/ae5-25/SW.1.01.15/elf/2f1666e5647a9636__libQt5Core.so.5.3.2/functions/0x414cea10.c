// 功能：通过过程链接表转发对 times 的调用。
// 名称：times
// 地址：0x414cea10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

clock_t times(tms *__buffer)

{
  clock_t cVar1;

  cVar1 = times(__buffer);
  return cVar1;
}
