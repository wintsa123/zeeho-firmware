// 功能：功能未能确认；可见对 clnt_sa_query_timeout、report_sta_timeout_event 的调用。
// 名称：sa_query_timer_hdl
// 地址：0x38b3c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sa_query_timer_hdl(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = *(uint *)(*(int *)(param_1 + 0x10) + 0x18);
  if ((uVar1 & 9) == 9) {
    clnt_sa_query_timeout();
  }
  else if ((uVar1 & 0x10) != 0) {
    report_sta_timeout_event(*(int *)(param_1 + 0x10),param_1 + 0x21,2,uVar1,param_4);
  }
  return;
}
