// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x42015d98
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x42015dac) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
