// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000131b8
// 地址：0x131b8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000131cc) */

void FUN_000131b8(void)

{
  __gmon_start__();
  return;
}
