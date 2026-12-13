// 功能：将调用转交给 bw_debug。
// 名称：le_central_conn_update_response
// 地址：0x4cb38
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void le_central_conn_update_response
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5)

{
  bw_debug(0,"%s,interval[%d],latency[%d],timeout[%d],status[%02x]",
           "le_central_conn_update_response",param_3,param_4,param_5,param_1);
  return;
}
