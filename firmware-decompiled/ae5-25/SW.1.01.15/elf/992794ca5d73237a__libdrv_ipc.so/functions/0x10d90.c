// 功能：实现 ipc_trace_data：输出日志或调试信息；调用 printf，操作全局量 DAT_000228c4，根据条件分支处理。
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
