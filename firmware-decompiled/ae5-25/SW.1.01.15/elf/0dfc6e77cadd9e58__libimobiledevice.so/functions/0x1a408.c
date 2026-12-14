// 功能：实现 instproxy_client_options_set_return_attributes：设置、写入或发送数据；调用 plist_new_array、strdup、plist_new_string、plist_array_append_item、free，使用字符串 "ReturnAttributes"，根据条件分支处理，包含循环遍历。
// 名称：instproxy_client_options_set_return_attributes
// 地址：0x1a408
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void instproxy_client_options_set_return_attributes
               (int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *__ptr;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *local_24;
  undefined4 local_8;
  undefined4 uStack_4;

  if (param_1 != 0) {
    iVar4 = param_1;
    local_8 = param_3;
    uStack_4 = param_4;
    uVar1 = plist_new_array();
    puVar3 = &local_8;
    local_24 = &local_8;
    while (param_2 != (char *)0x0) {
      __ptr = strdup(param_2);
      uVar2 = plist_new_string();
      plist_array_append_item(uVar1,uVar2);
      free(__ptr);
      param_2 = (char *)*local_24;
      puVar3 = local_24;
      local_24 = local_24 + 1;
    }
    plist_dict_set_item(param_1,"ReturnAttributes",uVar1,puVar3,iVar4);
  }
  return;
}
