// 功能：实现 device_link_service_send_process_message：解析输入并执行相应处理流程；调用 plist_get_node_type、plist_new_array、plist_new_string、plist_array_append_item、plist_copy，使用字符串 "DLMessageProcessMessage"，根据条件分支处理，读写参数对象字段。
// 名称：device_link_service_send_process_message
// 地址：0x1cd58
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 device_link_service_send_process_message(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if ((((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == 0)) ||
     (iVar1 = plist_get_node_type(param_2), iVar1 != 5)) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar2 = plist_new_array();
    uVar3 = plist_new_string("DLMessageProcessMessage");
    plist_array_append_item(uVar2,uVar3);
    uVar3 = plist_copy(param_2);
    plist_array_append_item(uVar2,uVar3);
    iVar1 = property_list_service_send_binary_plist(*param_1,uVar2);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0xfffffffd;
    }
    plist_free(uVar2);
  }
  return uVar3;
}
