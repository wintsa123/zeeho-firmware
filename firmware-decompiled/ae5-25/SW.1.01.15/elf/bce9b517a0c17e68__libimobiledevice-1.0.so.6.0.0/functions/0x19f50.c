// 功能：实现 lockdownd_start_service_with_escrow_bag：初始化、分配或创建对象并建立所需关联；调用 plist_new_dict、FUN_00018ebc、plist_new_string、plist_dict_set_item、userpref_read_pair_record，使用字符串 "StartService"，并访问全局量 DAT_000242c0，根据条件分支处理。
// 名称：lockdownd_start_service_with_escrow_bag
// 地址：0x19f50
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int lockdownd_start_service_with_escrow_bag(int param_1,int param_2,int *param_3)

{
  void *__ptr;
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_2c;
  undefined8 local_28;

  if (param_1 == 0 || (param_2 == 0 || param_3 == (int *)0x0)) {
    iVar2 = -1;
  }
  else {
    puVar1 = (undefined2 *)*param_3;
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0;
      *(undefined1 *)(puVar1 + 1) = 0;
    }
    local_2c = 0;
    iVar2 = plist_new_dict();
    FUN_00018ebc(iVar2,*(undefined4 *)(param_1 + 0x10));
    uVar3 = plist_new_string("StartService");
    plist_dict_set_item(iVar2,"Request",uVar3);
    uVar3 = plist_new_string(param_2);
    plist_dict_set_item(iVar2,"Service",uVar3);
    local_28 = (ulonglong)local_28._4_4_ << 0x20;
    userpref_read_pair_record(*(undefined4 *)(param_1 + 0xc),&local_28);
    if ((void *)local_28 == (void *)0x0) {
      plist_free(iVar2);
    }
    else {
      iVar4 = plist_dict_get_item((void *)local_28,"EscrowBag");
      if ((iVar4 != 0) && (iVar5 = plist_get_node_type(), iVar5 == 7)) {
        uVar3 = plist_copy(iVar4);
        plist_dict_set_item(iVar2,"EscrowBag",uVar3);
        plist_free((void *)local_28);
        local_2c = iVar2;
        iVar2 = lockdownd_send(param_1,iVar2);
        plist_free(local_2c);
        local_2c = 0;
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = lockdownd_receive(param_1,&local_2c);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (local_2c == 0) {
          return -3;
        }
        iVar2 = FUN_00018ddc(local_2c,"StartService");
        if (iVar2 == 0) {
          puVar1 = (undefined2 *)*param_3;
          if (puVar1 == (undefined2 *)0x0) {
            puVar1 = malloc(4);
            *param_3 = (int)puVar1;
          }
          *(undefined1 *)(puVar1 + 1) = 0;
          *puVar1 = 0;
          iVar4 = plist_dict_get_item(local_2c,&DAT_000242c0);
          if ((iVar4 != 0) && (iVar5 = plist_get_node_type(), iVar5 == 1)) {
            local_28 = 0;
            plist_get_uint_val(iVar4,&local_28);
            if ((short)local_28 != 0) {
              *(short *)*param_3 = (short)local_28;
            }
          }
          iVar4 = plist_dict_get_item(local_2c,"EnableServiceSSL");
          if ((iVar4 != 0) && (iVar5 = plist_get_node_type(), iVar5 == 0)) {
            local_28 = local_28 & 0xffffffffffffff00;
            plist_get_bool_val(iVar4,&local_28);
            *(undefined1 *)(*param_3 + 2) = (undefined1)local_28;
          }
        }
        else {
          iVar4 = plist_dict_get_item(local_2c,"Error");
          if ((iVar4 != 0) && (iVar5 = plist_get_node_type(), iVar5 == 3)) {
            local_28 = local_28 & 0xffffffff00000000;
            plist_get_string_val(iVar4,&local_28);
            __ptr = (void *)local_28;
            iVar2 = FUN_00018d98((void *)local_28);
            free(__ptr);
          }
        }
        plist_free(local_2c);
        return iVar2;
      }
      plist_free(iVar2);
      plist_free((void *)local_28);
    }
    iVar2 = -2;
  }
  return iVar2;
}
