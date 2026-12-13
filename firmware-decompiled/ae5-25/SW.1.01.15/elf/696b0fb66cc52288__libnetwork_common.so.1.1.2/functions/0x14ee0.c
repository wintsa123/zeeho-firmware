// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x14ee0
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00014ef4) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
