// 功能：功能未能确认；可见对 little_endian_read_16、get_hfp_connection_context_for_sco_handle 的调用。
// 名称：hfp_private_handle_event
// 地址：0x681dc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_private_handle_event
               (int param_1,undefined4 param_2,char *param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  void *__s;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 local_30;
  undefined2 local_2c;

  if (param_1 != 10) {
    if (param_1 != 4) {
      return;
    }
    cVar1 = *param_3;
    if (cVar1 == '\x0f') {
      iVar3 = little_endian_read_16(param_3,4);
      if (iVar3 != 0x428) {
        return;
      }
      cVar1 = param_3[2];
      if (cVar1 == '\0') {
        return;
      }
    }
    else {
      if (cVar1 != ',') {
        if (cVar1 != '\x05') {
          return;
        }
        little_endian_read_16(param_3,3);
        iVar3 = get_hfp_connection_context_for_sco_handle();
        if (iVar3 == 0) {
          return;
        }
        *(undefined2 *)(iVar3 + 0x1c) = 0;
        *(undefined1 *)(iVar3 + 600) = 0;
        *(undefined4 *)(iVar3 + 4) = 0x14;
        puVar7 = (undefined1 *)btMalloc(10);
        if ((puVar7 != (undefined1 *)0x0) &&
           (iVar3 = blueware_create_event
                              (puVar7,BLUEWARE_HFP_AUDIO_DISCONNECTED_IND_STRUCT,0,iVar3 + 0xc),
           iVar3 != 0)) {
          (*blueware_evt_cb)(*puVar7,puVar7 + 1,9);
          btFree(puVar7);
        }
        iVar3 = get_bt_nvm_database();
        if (*(short *)(iVar3 + 200) != 1) {
          return;
        }
        iVar3 = get_bt_nvm_database();
        if (*(char *)(iVar3 + 0xcb) == '\x01') {
          return;
        }
        csr8x11_dsp_manager_stop();
        return;
      }
      reverse_bd_addr(param_3 + 5,&local_30);
      iVar3 = get_hfp_connection_context_for_bd_addr(&local_30);
      if (iVar3 == 0) {
        return;
      }
      cVar1 = param_3[2];
      if (cVar1 == '\0') {
        uVar4 = little_endian_read_16(param_3,3);
        reverse_bd_addr(param_3 + 5,&local_30);
        little_endian_read_16(param_3,0xe);
        little_endian_read_16(param_3,0x10);
        cVar1 = param_3[0x12];
        *(undefined1 *)(iVar3 + 599) = 0;
        *(short *)(iVar3 + 0x1c) = (short)uVar4;
        *(short *)(iVar3 + 0x1e) = (short)uVar4;
        *(undefined4 *)(iVar3 + 4) = 0x17;
        puVar7 = (undefined1 *)btMalloc(0xd);
        if ((puVar7 != (undefined1 *)0x0) &&
           (iVar5 = blueware_create_event
                              (puVar7,BLUEWARE_HFP_AUDIO_CONNECTED_IND_STRUCT,param_3[2],uVar4,cVar1
                               ,iVar3 + 0xc), iVar5 != 0)) {
          (*blueware_evt_cb)(*puVar7,puVar7 + 1,0xc);
          btFree(puVar7);
        }
        iVar5 = get_bt_nvm_database();
        if (*(short *)(iVar5 + 200) != 1) {
          return;
        }
        iVar5 = get_bt_nvm_database();
        if (*(char *)(iVar5 + 0xcb) == '\x01') {
          return;
        }
        if (*(char *)(iVar3 + 0x38) == '\x02') {
          uVar8 = 2;
        }
        else {
          uVar8 = 1;
        }
        uVar6 = hci_is_sco_pcm_mono();
        csr8x11_dsp_manager_start(uVar8,0x67cc1,uVar4,0,uVar6);
        return;
      }
    }
    FUN_00067c3c(cVar1);
    return;
  }
  cVar1 = *param_3;
  if (cVar1 == '\x02') {
    reverse_bd_addr(param_3 + 3,&local_30);
    iVar3 = get_hfp_connection_context_for_bd_addr(&local_30);
    if (iVar3 == 0) {
      return;
    }
    if (*(int *)(iVar3 + 4) != 3) {
      return;
    }
    puVar7 = (undefined1 *)btMalloc(0xb);
    if ((puVar7 != (undefined1 *)0x0) &&
       (iVar5 = blueware_create_event
                          (puVar7,BLUEWARE_HFP_RFC_CONNECTED_IND_STRUCT,param_3[2],&local_30,
                           param_3[0xb]), iVar5 != 0)) {
      (*blueware_evt_cb)(*puVar7,puVar7 + 1,10);
      btFree(puVar7);
    }
    if (param_3[2] != '\0') {
      linked_list_remove(&DAT_00162e1c,iVar3);
      btFree(iVar3);
      return;
    }
    uVar2 = little_endian_read_16(param_3,9);
    *(undefined2 *)(iVar3 + 0x1a) = uVar2;
    *(ushort *)(iVar3 + 0x20) = (ushort)(byte)param_3[0xb];
    uVar2 = little_endian_read_16(param_3,0xc);
    *(undefined2 *)(iVar3 + 0x22) = uVar2;
    uVar2 = little_endian_read_16(param_3,0x10);
    *(undefined2 *)(iVar3 + 0x24) = uVar2;
    if (*(int *)(iVar3 + 4) == 3) {
      *(undefined4 *)(iVar3 + 4) = 4;
      libMessageSendLater(&LAB_00067ca8_1,iVar3,3000);
    }
    rfcomm_request_can_send_now_event(*(undefined2 *)(iVar3 + 0x22));
    return;
  }
  if (cVar1 == '\x03') {
    little_endian_read_16(param_3,2);
    iVar3 = get_hfp_connection_context_for_rfcomm_cid();
    if (iVar3 == 0) {
      return;
    }
    hci_set_sco_voice_setting(0);
    puVar7 = (undefined1 *)btMalloc(0xb);
    if ((puVar7 != (undefined1 *)0x0) &&
       (iVar5 = blueware_create_event
                          (puVar7,BLUEWARE_HFP_RFC_DISCONNECTED_IND_STRUCT,0,param_3[4],iVar3 + 0xc)
       , iVar5 != 0)) {
      (*blueware_evt_cb)(*puVar7,puVar7 + 1,10);
      btFree(puVar7);
    }
    linked_list_remove(&DAT_00162e1c,iVar3);
    btFree(iVar3);
    return;
  }
  if (cVar1 != '\x01') {
    return;
  }
  reverse_bd_addr(param_3 + 2,&local_30);
  __s = (void *)get_hfp_connection_context_for_bd_addr(&local_30);
  if (__s == (void *)0x0) {
    __s = (void *)btMalloc(0x260);
    if (__s == (void *)0x0) goto LAB_0006827c;
    memset(__s,0,0x260);
    *(undefined4 *)((int)__s + 0xc) = local_30;
    *(undefined2 *)((int)__s + 0x10) = local_2c;
    *(undefined4 *)((int)__s + 8) = param_5;
    linked_list_add(&DAT_00162e1c,__s);
  }
  if (*(int *)((int)__s + 4) < 3) {
    *(undefined4 *)((int)__s + 0xc) = local_30;
    *(undefined2 *)((int)__s + 0x10) = local_2c;
    uVar2 = little_endian_read_16(param_3,9);
    *(undefined4 *)((int)__s + 4) = 3;
    *(undefined2 *)((int)__s + 0x22) = uVar2;
    rfcomm_accept_connection();
    puVar7 = (undefined1 *)btMalloc(10);
    if (puVar7 == (undefined1 *)0x0) {
      return;
    }
    iVar3 = blueware_create_event(puVar7,BLUEWARE_HFP_RFC_CONNECTING_IND_STRUCT,0,&local_30);
    if (iVar3 == 0) {
      return;
    }
    (*blueware_evt_cb)(*puVar7,puVar7 + 1,9);
    btFree(puVar7);
    return;
  }
LAB_0006827c:
  little_endian_read_16(param_3,9);
  rfcomm_decline_connection();
  return;
}
