// 功能：功能未能确认；可见对 rtnl_lock、__linkwatch_run_queue 的调用。
// 名称：linkwatch_event
// 地址：0xc0636a34
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void linkwatch_event(void)

{
  rtnl_lock();
  __linkwatch_run_queue(-_DAT_c084c308 - 30000U >> 0x1f);
  rtnl_unlock();
  return;
}
