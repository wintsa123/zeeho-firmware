// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000105fc
// 地址：0x105fc
// 组件：bs_loglevelsetting
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010610) */

void FUN_000105fc(void)

{
  __gmon_start__();
  return;
}
