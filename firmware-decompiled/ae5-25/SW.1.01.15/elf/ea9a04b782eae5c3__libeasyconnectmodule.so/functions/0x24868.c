// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00024868
// 地址：0x24868
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002487c) */

void FUN_00024868(void)

{
  __gmon_start__();
  return;
}
