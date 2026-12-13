// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0001049c
// 地址：0x1049c
// 组件：pfifo.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000104b0) */

void FUN_0001049c(void)

{
  __gmon_start__();
  return;
}
