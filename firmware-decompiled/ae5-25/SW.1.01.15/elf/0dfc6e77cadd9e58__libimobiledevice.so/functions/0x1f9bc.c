// 功能：实现 lockdownd_start_service_with_escrow_bag：初始化、分配或创建对象并建立所需关联；调用 plist_new_dict、FUN_0001e19c、plist_new_string、plist_dict_set_item、userpref_read_pair_record，使用字符串 "StartService"，并访问全局量 DAT_00026eef，根据条件分支处理。
// 名称：lockdownd_start_service_with_escrow_bag
// 地址：0x1f9bc
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int lockdownd_start_service_with_escrow_bag(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined2 *puVar6;
  int local_2c;
  undefined8 local_28;

  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == (int *)0x0)) {
    iVar1 = -1;
  }
  else {
    puVar6 = (undefined2 *)*param_3;
    if (puVar6 != (undefined2 *)0x0) {
      *puVar6 = 0;
      *(undefined1 *)(puVar6 + 1) = 0;
    }
    local_2c = 0;
    iVar1 = plist_new_dict();
    FUN_0001e19c(iVar1,*(undefined4 *)(param_1 + 0x10));
    uVar2 = plist_new_string("StartService");
    plist_dict_set_item(iVar1,"Request",uVar2);
    uVar2 = plist_new_string(param_2);
    plist_dict_set_item(iVar1,"Service",uVar2);
    local_28 = (ulonglong)local_28._4_4_ << 0x20;
    userpref_read_pair_record(*(undefined4 *)(param_1 + 0xc),&local_28);
    if ((void *)local_28 == (void *)0x0) {
      debug_info_real("lockdownd_build_start_service_request","src/lockdown.c",0x4db,
                      "ERROR: failed to read pair record for device: %s",
                      *(undefined4 *)(param_1 + 0xc));
    }
    else {
      iVar3 = plist_dict_get_item((void *)local_28,"EscrowBag");
      if ((iVar3 != 0) && (iVar4 = plist_get_node_type(), iVar4 == 7)) {
        debug_info_real("lockdownd_build_start_service_request","src/lockdown.c",0x4e9,
                        "Adding escrow bag to StartService for %s",param_2);
        uVar2 = plist_copy(iVar3);
        plist_dict_set_item(iVar1,"EscrowBag",uVar2);
        plist_free((void *)local_28);
        local_2c = iVar1;
        iVar1 = lockdownd_send(param_1,iVar1);
        plist_free(local_2c);
        local_2c = 0;
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = lockdownd_receive(param_1,&local_2c);
        if (iVar1 != 0) {
          return iVar1;
        }
        if (local_2c == 0) {
          return -3;
        }
        iVar1 = FUN_0001e4cc(local_2c,"StartService");
        if (iVar1 == 0) {
          if (*param_3 == 0) {
            pvVar5 = malloc(4);
            *param_3 = (int)pvVar5;
          }
          puVar6 = (undefined2 *)*param_3;
          *(undefined1 *)(puVar6 + 1) = 0;
          *puVar6 = 0;
          iVar3 = plist_dict_get_item(local_2c,&DAT_00026eef);
          if ((iVar3 != 0) && (iVar4 = plist_get_node_type(), iVar4 == 1)) {
            local_28 = 0;
            plist_get_uint_val(iVar3,&local_28);
            if (((void *)local_28 != (void *)0x0 || local_28._4_4_ != 0) &&
               ((local_28 & 0xffff) != 0)) {
              *(short *)*param_3 = (short)local_28;
            }
          }
          iVar3 = plist_dict_get_item(local_2c,"EnableServiceSSL");
          if ((iVar3 != 0) && (iVar4 = plist_get_node_type(), iVar4 == 0)) {
            local_28 = local_28 & 0xffffffffffffff00;
            plist_get_bool_val(iVar3,&local_28);
            *(undefined1 *)(*param_3 + 2) = (undefined1)local_28;
          }
        }
        else {
          iVar3 = plist_dict_get_item(local_2c,"Error");
          if ((iVar3 != 0) && (iVar4 = plist_get_node_type(), iVar4 == 3)) {
            local_28 = local_28 & 0xffffffff00000000;
            plist_get_string_val(iVar3,&local_28);
            pvVar5 = (void *)local_28;
            iVar1 = FUN_0001e1cc((void *)local_28);
            free(pvVar5);
          }
        }
        plist_free(local_2c);
        return iVar1;
      }
      debug_info_real("lockdownd_build_start_service_request","src/lockdown.c",0x4e3,
                      "ERROR: Failed to retrieve the escrow bag from the device\'s record");
      plist_free(iVar1);
      iVar1 = (int)(void *)local_28;
    }
    plist_free(iVar1);
    iVar1 = -2;
  }
  return iVar1;
}
