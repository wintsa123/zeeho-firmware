// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x16bb0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016bc4) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
