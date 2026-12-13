// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000109f8
// 地址：0x109f8
// 组件：logset
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010a0c) */

void FUN_000109f8(void)

{
  __gmon_start__();
  return;
}
