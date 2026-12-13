// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00018164
// 地址：0x18164
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018178) */

void FUN_00018164(void)

{
  __gmon_start__();
  return;
}
