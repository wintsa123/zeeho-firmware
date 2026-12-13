// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00016254
// 地址：0x16254
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016268) */

void FUN_00016254(void)

{
  __gmon_start__();
  return;
}
