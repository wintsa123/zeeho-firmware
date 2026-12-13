// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_421c09a8
// 地址：0x421c09a8
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x421c09bc) */

void FUN_421c09a8(void)

{
  __gmon_start__();
  return;
}
