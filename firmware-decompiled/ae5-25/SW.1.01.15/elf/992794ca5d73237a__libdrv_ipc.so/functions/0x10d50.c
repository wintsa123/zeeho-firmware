// 功能：实现 sp_ipc_debug_mode：输出日志或调试信息；操作全局量 DAT_000228c4，根据条件分支处理，读写参数对象字段。
// 名称：sp_ipc_debug_mode
// 地址：0x10d50
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

void sp_ipc_debug_mode(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    if (param_1 != 0) {
      *param_2 = DAT_000228c4;
      return;
    }
    DAT_000228c4 = *param_2;
  }
  return;
}
