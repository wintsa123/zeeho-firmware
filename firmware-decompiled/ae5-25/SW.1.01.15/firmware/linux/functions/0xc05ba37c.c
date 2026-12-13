// 功能：功能未能确认；可见对 hub_port_disable、_set_bit 的调用。
// 名称：hub_port_logical_disconnect
// 地址：0xc05ba37c
// 组件：Linux
// 反编译器：Ghidra 12.2

void hub_port_logical_disconnect(int param_1,undefined4 param_2)

{
  hub_port_disable(param_1,param_2,1);
  _set_bit(param_2,param_1 + 0x38);
  kick_khubd(param_1);
  return;
}
