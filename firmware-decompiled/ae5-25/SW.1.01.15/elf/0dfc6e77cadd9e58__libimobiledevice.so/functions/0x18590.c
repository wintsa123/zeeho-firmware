// 功能：功能未能确认；可见对 plist_new_string、plist_dict_set_item 的调用。
// 名称：pair_record_set_host_id
// 地址：0x18590
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 pair_record_set_host_id(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = plist_new_string(param_2);
  plist_dict_set_item(param_1,"HostID",uVar1);
  return 0;
}
