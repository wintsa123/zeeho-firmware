// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00019cb8
// 地址：0x19cb8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00019ccc) */

void FUN_00019cb8(void)

{
  __gmon_start__();
  return;
}
