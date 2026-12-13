// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000116c4
// 地址：0x116c4
// 组件：iproxy
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000116d8) */

void FUN_000116c4(void)

{
  __gmon_start__();
  return;
}
