// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00011bfc
// 地址：0x11bfc
// 组件：cfmoto_P2p_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011c10) */

void FUN_00011bfc(void)

{
  __gmon_start__();
  return;
}
