// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x1167c
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011690) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
