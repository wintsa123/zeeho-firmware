// 功能：功能未能确认；可见对 console_lock、console_unlock 的调用。
// 名称：pm_set_vt_switch
// 地址：0xc055a18c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pm_set_vt_switch(int param_1)

{
  console_lock();
  _DAT_c0848318 = (uint)(param_1 == 0);
  console_unlock();
  return;
}
