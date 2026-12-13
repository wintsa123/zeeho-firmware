// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0001d980
// 地址：0x1d980
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001d994) */

void FUN_0001d980(void)

{
  __gmon_start__();
  return;
}
