// 功能：实现 ipc_trace_cmd：输出日志或调试信息；调用 printf，操作全局量 DAT_000228c4，根据条件分支处理。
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
