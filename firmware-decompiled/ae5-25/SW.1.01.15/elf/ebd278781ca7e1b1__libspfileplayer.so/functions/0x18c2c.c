// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00018c2c
// 地址：0x18c2c
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018c40) */

void FUN_00018c2c(void)

{
  __gmon_start__();
  return;
}
