// 功能：功能未能确认；可见对 printf 的调用。
// 名称：ipc_trace_status
// 地址：0x10db0
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

void ipc_trace_status(char *param_1)

{
  if (DAT_000228c4 << 0x1d < 0) {
    printf(param_1);
  }
  return;
}
