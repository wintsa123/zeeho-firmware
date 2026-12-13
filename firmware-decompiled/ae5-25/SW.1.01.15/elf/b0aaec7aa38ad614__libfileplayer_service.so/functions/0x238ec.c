// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000238ec
// 地址：0x238ec
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00023900) */

void FUN_000238ec(void)

{
  __gmon_start__();
  return;
}
