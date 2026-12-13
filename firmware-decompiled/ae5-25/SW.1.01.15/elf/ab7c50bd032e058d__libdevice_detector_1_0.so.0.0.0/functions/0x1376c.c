// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x1376c
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013780) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
