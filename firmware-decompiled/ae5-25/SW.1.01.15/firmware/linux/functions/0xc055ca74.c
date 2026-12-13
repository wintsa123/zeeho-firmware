// 功能：功能未能确认；可见对 queue_work_on 的调用。
// 名称：fn_scroll_back
// 地址：0xc055ca74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fn_scroll_back(int param_1)

{
  _DAT_c0848e20 = _DAT_c0848e20 - (*(uint *)(param_1 + 0xb0) >> 1);
  queue_work_on(1,0,&DAT_c081e884);
  return;
}
