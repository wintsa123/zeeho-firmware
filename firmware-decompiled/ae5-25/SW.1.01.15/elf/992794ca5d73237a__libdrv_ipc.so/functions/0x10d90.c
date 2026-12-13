// 功能：功能未能确认；可见对 printf 的调用。
// 名称：ipc_trace_data
// 地址：0x10d90
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

void ipc_trace_data(char *param_1)

{
  if (DAT_000228c4 << 0x1e < 0) {
    printf(param_1);
  }
  return;
}
