// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x22038
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002204c) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
