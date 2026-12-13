// 功能：功能未能确认；可见对 ipc_get_dataFromMCU 的调用。
// 名称：ipc_data
// 地址：0x1e324
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::ipc_data() */

void IpcModule::ipc_data(void)

{
  IpcModule *in_r0;

  ipc_get_dataFromMCU(in_r0);
  return;
}
