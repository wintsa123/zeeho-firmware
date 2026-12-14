// 功能：实现 run_rpc_server：解析输入并执行相应处理流程；调用 IPC_Init，返回处理结果。
// 名称：run_rpc_server
// 地址：0x15570
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* run_rpc_server(void*) */

undefined4 run_rpc_server(void *param_1)

{
  IPC_Init(param_1);
  return 0;
}
