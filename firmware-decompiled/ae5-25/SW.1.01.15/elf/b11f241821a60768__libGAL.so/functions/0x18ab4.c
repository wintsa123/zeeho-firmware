// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00018ab4
// 地址：0x18ab4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018ac8) */

void FUN_00018ab4(void)

{
  __gmon_start__();
  return;
}
