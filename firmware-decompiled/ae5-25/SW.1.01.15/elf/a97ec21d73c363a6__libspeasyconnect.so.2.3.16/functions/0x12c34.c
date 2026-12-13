// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00012c34
// 地址：0x12c34
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00012c48) */

void FUN_00012c34(void)

{
  __gmon_start__();
  return;
}
