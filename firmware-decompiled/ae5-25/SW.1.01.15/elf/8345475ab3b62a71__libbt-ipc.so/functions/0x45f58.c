// 功能：功能未能确认；可见对 a2dp_sink_get_state 的调用。
// 名称：a2dp_sink_get_connected_device
// 地址：0x45f58
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool a2dp_sink_get_connected_device(undefined4 *param_1)

{
  uint uVar1;

  uVar1 = a2dp_sink_get_state();
  if (2 < uVar1) {
    *param_1 = DAT_00126504;
    *(undefined2 *)(param_1 + 1) = DAT_00126508;
  }
  return 2 < uVar1;
}
