// 功能：实现 gatt_register_acl_state_callback：初始化、分配或创建对象并建立所需关联；调用 block。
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
