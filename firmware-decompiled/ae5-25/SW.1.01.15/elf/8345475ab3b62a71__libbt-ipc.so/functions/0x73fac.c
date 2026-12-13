// 功能：将调用转交给 linked_list_remove。
// 名称：gatt_client_stop_listening_for_characteristic_value_updates
// 地址：0x73fac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void gatt_client_stop_listening_for_characteristic_value_updates(undefined4 param_1)

{
  linked_list_remove(&DAT_00174d98,param_1);
  return;
}
