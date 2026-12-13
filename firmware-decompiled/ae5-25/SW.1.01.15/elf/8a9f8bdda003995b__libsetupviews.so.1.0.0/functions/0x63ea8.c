// 功能：通过过程链接表转发对 stime 的调用。
// 名称：stime
// 地址：0x63ea8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int stime(time_t *__when)

{
  int iVar1;

  iVar1 = stime(__when);
  return iVar1;
}
