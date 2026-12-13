// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00016bfc
// 地址：0x16bfc
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016c10) */

void FUN_00016bfc(void)

{
  __gmon_start__();
  return;
}
