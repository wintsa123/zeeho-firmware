// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x135d8
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000135ec) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
