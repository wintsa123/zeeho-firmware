// 功能：功能未能确认；可见对 att_disconnect 的调用。
// 名称：att_timer_expired
// 地址：0x279080
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002790a8) */

void att_timer_expired(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x18) = 0;
  att_disconnect(param_2);
  return;
}
