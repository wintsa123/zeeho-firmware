// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010928
// 地址：0x10928
// 组件：dbus-uuidgen
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001093c) */

void FUN_00010928(void)

{
  __gmon_start__();
  return;
}
