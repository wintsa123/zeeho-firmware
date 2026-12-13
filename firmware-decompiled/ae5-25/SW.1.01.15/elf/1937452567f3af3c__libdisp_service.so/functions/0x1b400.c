// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0001b400
// 地址：0x1b400
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001b414) */

void FUN_0001b400(void)

{
  __gmon_start__();
  return;
}
