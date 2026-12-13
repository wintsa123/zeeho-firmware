// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00009f68
// 地址：0x9f68
// 组件：gdbus
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00009f7c) */

void FUN_00009f68(void)

{
  __gmon_start__();
  return;
}
