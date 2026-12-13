// 功能：功能未能确认；可见对 IPC_Init 的调用。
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
