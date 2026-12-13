// 功能：功能未能确认。
// 名称：gatt_register_acl_state_callback
// 地址：0x1b88dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001b88fe) */

void gatt_register_acl_state_callback(undefined4 param_1)

{
  ap_send_le_acl_state = param_1;
  return;
}
