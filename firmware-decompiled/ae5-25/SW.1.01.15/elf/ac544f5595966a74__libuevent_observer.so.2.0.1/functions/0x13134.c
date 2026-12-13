// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x13134
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013148) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
