// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00019678
// 地址：0x19678
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001968c) */

void FUN_00019678(void)

{
  __gmon_start__();
  return;
}
