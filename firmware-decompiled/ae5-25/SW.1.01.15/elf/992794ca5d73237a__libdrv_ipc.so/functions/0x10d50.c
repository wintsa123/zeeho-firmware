// 功能：功能未能确认；检查条件 param_1 != 0。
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
