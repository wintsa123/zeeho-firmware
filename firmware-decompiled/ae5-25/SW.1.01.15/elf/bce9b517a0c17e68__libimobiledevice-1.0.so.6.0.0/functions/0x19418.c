// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、userpref_read_pair_record、lockdownd_get_value、plist_get_data_val、plist_free，使用字符串 "Pair"，并访问全局量 LAB_000194f8，根据条件分支处理。
// 名称：FUN_00019418
// 地址：0x19418
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int FUN_00019418(int param_1,int *param_2,char *param_3,int param_4,int *param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  void *__ptr;
  int iVar7;
  char *pcVar8;
  int local_50;
  int local_4c;
  int local_48;
  void *local_44;
  void *local_40;
  void *local_3c;
  undefined8 local_38;
  void *local_30;
  void *local_2c;

  if (param_1 == 0) {
    return -1;
  }
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  if (((param_2 == (int *)0x0) || (param_2[4] == 0)) || (param_2[3] == 0)) {
    pvVar5 = (void *)strcmp("Pair",param_3);
    if (pvVar5 != (void *)0x0) {
      userpref_read_pair_record(*(undefined4 *)(param_1 + 0xc),&local_4c);
      if (local_4c == 0) {
        return -0x15;
      }
      bVar1 = false;
      goto LAB_000194f8;
    }
    local_38 = 0;
    local_44 = pvVar5;
    local_40 = pvVar5;
    local_3c = pvVar5;
    local_2c = pvVar5;
    iVar2 = lockdownd_get_value(param_1,0,"DevicePublicKey",&local_40);
    if (iVar2 == 0) {
      plist_get_data_val(local_40,&local_3c,&local_38);
      pvVar5 = local_3c;
      local_2c = (void *)local_38;
      plist_free(local_40);
      local_4c = plist_new_dict();
      local_30 = pvVar5;
      uVar6 = FUN_00022ffc(local_4c,pvVar5,local_2c);
      if (0xfffffffc < uVar6) {
        iVar2 = *(int *)(&DAT_00024a38 + (uVar6 + 3) * 4);
      }
      userpref_read_system_buid(&local_44);
      iVar4 = local_4c;
      if (local_44 != (void *)0x0) {
        uVar3 = plist_new_string();
        plist_dict_set_item(iVar4,"SystemBUID",uVar3);
      }
      __ptr = (void *)FUN_00023bb4();
      FUN_00022f1c(local_4c,__ptr);
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      if (local_44 != (void *)0x0) {
        free(local_44);
      }
      if (pvVar5 != (void *)0x0) {
        free(pvVar5);
      }
      iVar4 = local_4c;
      if (iVar2 == 0) {
        lockdownd_get_value(param_1,0,"WiFiAddress",&local_48);
        bVar1 = false;
        goto LAB_000194f8;
      }
    }
    else {
      iVar4 = local_4c;
      if (local_44 != (void *)0x0) {
        free(local_44);
        iVar4 = local_4c;
      }
    }
  }
  else {
    if (((*param_2 == 0) || (param_2[1] == 0)) || (param_2[2] == 0)) {
      return -3;
    }
    iVar2 = plist_new_dict();
    pcVar8 = (char *)*param_2;
    bVar1 = true;
    strlen(pcVar8);
    uVar3 = plist_new_data(pcVar8);
    plist_dict_set_item(iVar2,"DeviceCertificate",uVar3);
    pcVar8 = (char *)param_2[1];
    strlen(pcVar8);
    uVar3 = plist_new_data(pcVar8);
    plist_dict_set_item(iVar2,"HostCertificate",uVar3);
    uVar3 = plist_new_string(param_2[3]);
    plist_dict_set_item(iVar2,"HostID",uVar3);
    pcVar8 = (char *)param_2[2];
    strlen(pcVar8);
    uVar3 = plist_new_data(pcVar8);
    plist_dict_set_item(iVar2,"RootCertificate",uVar3);
    uVar3 = plist_new_string(param_2[4]);
    plist_dict_set_item(iVar2,"SystemBUID",uVar3);
    local_4c = iVar2;
LAB_000194f8:
    uVar3 = plist_copy(local_4c);
    plist_dict_remove_item(uVar3,"RootPrivateKey");
    plist_dict_remove_item(uVar3,"HostPrivateKey");
    local_50 = plist_new_dict();
    FUN_00018ebc(local_50,*(undefined4 *)(param_1 + 0x10));
    plist_dict_set_item(local_50,"PairRecord",uVar3);
    iVar2 = local_50;
    uVar3 = plist_new_string(param_3);
    plist_dict_set_item(iVar2,"Request",uVar3);
    iVar2 = local_50;
    uVar3 = plist_new_string(&DAT_0002436c);
    plist_dict_set_item(iVar2,"ProtocolVersion",uVar3);
    iVar2 = local_50;
    if (param_4 != 0) {
      uVar3 = plist_copy(param_4);
      plist_dict_set_item(iVar2,"PairingOptions",uVar3);
    }
    iVar2 = lockdownd_send(param_1,local_50);
    plist_free(local_50);
    local_50 = 0;
    if ((iVar2 == 0) && (iVar2 = lockdownd_receive(param_1,&local_50), iVar2 == 0)) {
      iVar4 = strcmp(param_3,"Unpair");
      if (iVar4 == 0) {
        iVar4 = FUN_00018ddc(local_50,0);
        if (iVar4 != 0) goto LAB_000195ae;
LAB_0001966e:
        if (!bVar1) {
          iVar2 = strcmp("Unpair",param_3);
          if (iVar2 == 0) {
            userpref_delete_pair_record(*(undefined4 *)(param_1 + 0xc));
            iVar2 = 0;
          }
          else {
            iVar2 = strcmp("Pair",param_3);
            if (iVar2 == 0) {
              iVar2 = plist_dict_get_item(local_50,"EscrowBag");
              if ((iVar2 != 0) && (iVar7 = plist_get_node_type(), iVar4 = local_4c, iVar7 == 7)) {
                uVar3 = plist_copy(iVar2);
                plist_dict_set_item(iVar4,"EscrowBag",uVar3);
              }
              iVar2 = local_4c;
              if (local_48 != 0) {
                uVar3 = plist_copy();
                plist_dict_set_item(iVar2,"WiFiMACAddress",uVar3);
                plist_free(local_48);
                local_48 = 0;
              }
              FUN_00022e3c(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x14),local_4c);
              iVar2 = 0;
            }
            else {
              iVar2 = 0;
            }
          }
        }
      }
      else {
        iVar4 = FUN_00018ddc(local_50,param_3);
        if (iVar4 == 0) goto LAB_0001966e;
LAB_000195ae:
        iVar2 = plist_dict_get_item(local_50,"Error");
        if (iVar2 != 0) {
          local_30 = (void *)0x0;
          plist_get_string_val(iVar2,&local_30);
          pvVar5 = local_30;
          if (local_30 != (void *)0x0) {
            iVar2 = FUN_00018d98(local_30);
            free(pvVar5);
            goto LAB_000195de;
          }
        }
        iVar2 = -4;
      }
LAB_000195de:
      if (local_4c != 0) {
        plist_free();
        local_4c = 0;
      }
      if (local_48 != 0) {
        plist_free();
        local_48 = 0;
      }
      if (param_5 != (int *)0x0) {
        *param_5 = local_50;
        return iVar2;
      }
      iVar4 = local_50;
      goto LAB_000196a6;
    }
    plist_free(local_4c);
    iVar4 = local_48;
  }
  if (iVar4 == 0) {
    return iVar2;
  }
LAB_000196a6:
  plist_free(iVar4);
  return iVar2;
}
