// 功能：功能未能确认；可见对 hfp_sink_get_state 的调用。
// 名称：hfp_sink_abort_connecting
// 地址：0x49c84
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_sink_abort_connecting(undefined4 *param_1)

{
  int iVar1;

  iVar1 = hfp_sink_get_state();
  if (iVar1 == 2) {
    DAT_001270eb = *param_1;
    DAT_001270ef = *(undefined2 *)(param_1 + 1);
  }
  return;
}
