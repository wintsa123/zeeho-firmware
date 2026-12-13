// 功能：功能未能确认；可见对 plist_dict_get_item、plist_get_string_val 的调用。
// 名称：FUN_00020fb0
// 地址：0x20fb0
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00020fb0(undefined4 *param_1,int param_2,uint *param_3)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  void *local_24;
  void *local_20;
  void *local_1c [2];

  pvVar3 = (void *)(uint)(param_2 == 0);
  if (param_1 == (undefined4 *)0x0) {
    pvVar3 = (void *)0x1;
  }
  if (pvVar3 == (void *)0x0) {
    iVar2 = plist_dict_get_item(param_2,"Command");
    if (iVar2 != 0) {
      local_24 = pvVar3;
      plist_get_string_val(iVar2,&local_24);
      if (local_24 != (void *)0x0) {
        *param_3 = 0;
        property_list_service_send_binary_plist(*param_1,param_2);
        local_20 = pvVar3;
        property_list_service_receive_plist(*param_1,&local_20);
        pvVar1 = local_20;
        if (local_20 == (void *)0x0) {
          uVar4 = 0xfffffffe;
          free(local_24);
        }
        else {
          *param_3 = (uint)local_20;
          iVar2 = plist_get_node_type(local_20);
          if (iVar2 == 5) {
            iVar2 = plist_dict_get_item(pvVar1,"Error");
            if (iVar2 == 0) {
              uVar4 = 0;
            }
            else {
              local_1c[0] = pvVar3;
              plist_get_string_val(iVar2,local_1c);
              free(local_1c[0]);
              uVar4 = 0xfffffffb;
            }
          }
          else {
            uVar4 = 0xfffffffe;
          }
          free(local_24);
        }
        return uVar4;
      }
    }
  }
  return 0xffffffff;
}
