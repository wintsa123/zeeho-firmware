// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x144e8
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000144fc) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
