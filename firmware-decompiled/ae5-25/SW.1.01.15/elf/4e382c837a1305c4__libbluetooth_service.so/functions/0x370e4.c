// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000370e4
// 地址：0x370e4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000370f8) */

void FUN_000370e4(void)

{
  __gmon_start__();
  return;
}
