// 功能：功能未能确认；可见对 plist_new_dict、plist_new_string 的调用。
// 名称：lockdownd_query_type
// 地址：0x19298
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

void * lockdownd_query_type(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 local_18;
  void *local_14;

  if (param_1 == 0) {
    pvVar3 = (void *)0xffffffff;
  }
  else {
    local_18 = plist_new_dict();
    FUN_00018ebc(local_18,*(undefined4 *)(param_1 + 0x10));
    uVar1 = local_18;
    uVar2 = plist_new_string("QueryType");
    plist_dict_set_item(uVar1,"Request",uVar2);
    lockdownd_send(param_1,local_18);
    plist_free(local_18);
    local_18 = 0;
    pvVar3 = (void *)lockdownd_receive(param_1,&local_18);
    if (pvVar3 == (void *)0x0) {
      iVar4 = plist_dict_get_item(local_18,&DAT_000242e8);
      if ((iVar4 == 0) || (iVar5 = plist_get_node_type(), iVar5 != 3)) {
        pvVar3 = (void *)0xffffff00;
      }
      else {
        local_14 = pvVar3;
        plist_get_string_val(iVar4,&local_14);
        pvVar3 = (void *)0x0;
        if (param_2 == (undefined4 *)0x0) {
          free(local_14);
        }
        else {
          *param_2 = local_14;
        }
      }
      plist_free(local_18);
      return pvVar3;
    }
  }
  return pvVar3;
}
