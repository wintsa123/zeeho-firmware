// 功能：实现 dm_sm_hci_refresh_encryption_key_complete：处理相关业务逻辑；调用 dm_acl_find_by_handle、dm_acl_find_physical_transport_by_flags、DM_SendTBDADDR_PhysicalTransport_CommandComplete、ap_is_log_enable、get_log_level，使用字符串 "dm_sm_hci_encryption_key_refresh_complete acl…"，并访问…
// 名称：dm_sm_hci_refresh_encryption_key_complete
// 地址：0x2657e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_refresh_encryption_key_complete(undefined4 param_1,char param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char local_21 [5];
  int local_1c;

  local_1c = __stack_chk_guard;
  local_21[0] = param_2;
  iVar2 = dm_acl_find_by_handle();
  cVar1 = local_21[0];
  if (iVar2 != 0) {
    uVar3 = dm_acl_find_physical_transport_by_flags(*(undefined2 *)(iVar2 + 0x1a));
    DM_SendTBDADDR_PhysicalTransport_CommandComplete(0xc53,cVar1,(undefined4 *)(iVar2 + 8),uVar3);
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"dm_sm_hci_encryption_key_refresh_complete acl flags:0x%x"
                          ,*(undefined2 *)(iVar2 + 0x1a));
    }
    iVar4 = dm_acl_is_ble(iVar2);
    if (iVar4 == 0) {
      if ((int)((uint)*(ushort *)(iVar2 + 0x48) << 0x1a) < 0) {
        if (local_21[0] == '#') {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
            __android_log_print(6,&DAT_002fd634,
                                "dm_sm_hci_refresh_encryption_key_complete send_hci_refresh_encryption_key"
                               );
          }
          FUN_00264d38(iVar2);
          goto LAB_00265842;
        }
        *(ushort *)(iVar2 + 0x48) = *(ushort *)(iVar2 + 0x48) & 0xffdf;
        if (local_21[0] == '\0') {
          uVar3 = 8;
        }
        else {
          uVar3 = 9;
        }
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,
                              "dm_sm_hci_refresh_encryption_key_complete sm_state_machine");
        }
        FUN_00264e04(iVar2,uVar3,local_21);
      }
    }
    else {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,
                            "dm_sm_hci_refresh_encryption_key_complete send_hci_refresh_encryption_key"
                           );
      }
      sm_encryption_changed(param_1,local_21[0] == '\0');
    }
    Send_DM_Refresh_Encryption_Key_Ind
              (local_21[0],*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),
               *(undefined4 *)(iVar2 + 0x10));
  }
LAB_00265842:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
