// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_420cf490
// 地址：0x420cf490
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420cf4a4) */

void FUN_420cf490(void)

{
  __gmon_start__();
  return;
}
