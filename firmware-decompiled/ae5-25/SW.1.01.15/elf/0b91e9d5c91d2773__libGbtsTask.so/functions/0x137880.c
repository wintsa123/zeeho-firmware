// 功能：注册 pbap_state_addr_callback。
// 名称：register_pbap_state_addr_callback
// 地址：0x137880
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001378a2) */

void register_pbap_state_addr_callback(undefined4 param_1)

{
  ap_pbap_addr_callback = param_1;
  return;
}
