// 功能：实现 sa_query_timer_hdl：查询、读取或获取所需数据；调用 clnt_sa_query_timeout、report_sta_timeout_event，根据条件分支处理，读写参数对象字段。
// 名称：sa_query_timer_hdl
// 地址：0x38d80
// 组件：8821cs.ko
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
