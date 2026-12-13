// 功能：功能未能确认。
// 名称：aiot_state_set_logcb
// 地址：0x36edc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 aiot_state_set_logcb(undefined4 param_1)

{
  g_logcb_handler = param_1;
  return 0;
}
