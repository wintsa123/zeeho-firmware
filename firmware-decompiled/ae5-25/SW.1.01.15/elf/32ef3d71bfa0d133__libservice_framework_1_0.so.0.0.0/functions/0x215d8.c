// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000215d8
// 地址：0x215d8
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000215ec) */

void FUN_000215d8(void)

{
  __gmon_start__();
  return;
}
