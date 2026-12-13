// 功能：通过过程链接表转发对 gmtime 的调用。
// 名称：gmtime
// 地址：0x420546a4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime(time_t *__timer)

{
  tm *ptVar1;

  ptVar1 = gmtime(__timer);
  return ptVar1;
}
