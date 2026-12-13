// 功能：功能未能确认；可见对 a2dp_sink_get_state 的调用。
// 名称：a2dp_sink_get_connecting_device
// 地址：0x45f2c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 a2dp_sink_get_connecting_device(undefined4 *param_1)

{
  int iVar1;

  iVar1 = a2dp_sink_get_state();
  if (iVar1 == 2) {
    *param_1 = DAT_00126504;
    *(undefined2 *)(param_1 + 1) = DAT_00126508;
    return 1;
  }
  return 0;
}
