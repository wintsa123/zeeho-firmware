// 功能：功能未能确认；可见对 printf 的调用。
// 名称：ipc_trace_cmd
// 地址：0x10d70
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

void ipc_trace_cmd(char *param_1)

{
  if (DAT_000228c4 << 0x1f < 0) {
    printf(param_1);
  }
  return;
}
