// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x14798
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000147ac) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
