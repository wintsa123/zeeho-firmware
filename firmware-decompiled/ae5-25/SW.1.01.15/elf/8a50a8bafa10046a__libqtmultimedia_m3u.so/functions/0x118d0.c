// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x118d0
// 组件：libqtmultimedia_m3u.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000118e4) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
