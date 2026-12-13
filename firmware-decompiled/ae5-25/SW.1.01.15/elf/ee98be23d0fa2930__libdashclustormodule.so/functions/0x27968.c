// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00027968
// 地址：0x27968
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002797c) */

void FUN_00027968(void)

{
  __gmon_start__();
  return;
}
