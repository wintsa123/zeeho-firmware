// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00016084
// 地址：0x16084
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016098) */

void FUN_00016084(void)

{
  __gmon_start__();
  return;
}
