// 功能：OBEX GOEP 客户端事件处理器（BIP 图片传输）：处理 GOEP 事件，解析响应包 opcode/头字段，按状态保存 ImageHandle/ImageDescriptor，发送 CONNECT/GET/PUT/ABORT 请求并上报 Blueware 事件。
// 名称：FUN_0006e22c
// 地址：0x6e22c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0006e22c(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_30 [12];

  if (param_1 == 0x19) {
    if (DAT_00162f00 == 8) {
      uVar9 = goep_client_get_request_opcode(_DAT_00162f04 & 0xffff);
      obex_iterator_init_with_response_packet(auStack_30,uVar9,param_3,param_4);
      while (iVar6 = obex_iterator_has_more(auStack_30), iVar6 != 0) {
        iVar6 = obex_iterator_get_hi(auStack_30);
        uVar4 = obex_iterator_get_data_len(auStack_30);
        uVar9 = obex_iterator_get_data(auStack_30);
        if ((iVar6 - 0x48U < 2) && (DAT_00162f50 != (code *)0x0)) {
          (*DAT_00162f50)(uVar9,uVar4);
        }
        obex_iterator_next(auStack_30);
      }
      if (*param_3 == -0x70) {
        DAT_00162f00 = 7;
        goep_client_request_can_send_now(_DAT_00162f04 & 0xffff);
        return;
      }
      DAT_00162f00 = 5;
      puVar5 = BLUEWARE_COVER_ART_DOWNLOAD_COMPLETE_IND_STRUCT;
    }
    else {
      if (DAT_00162f00 != 10) {
        if (DAT_00162f00 != 3) {
          return;
        }
        if (*param_3 != -0x60) {
          DAT_00162f00 = 0;
          puVar5 = (undefined1 *)btMalloc(10);
          if (puVar5 == (undefined1 *)0x0) {
            return;
          }
          iVar6 = blueware_create_event
                            (puVar5,BLUEWARE_COVER_ART_CHAN_OPENED_IND_STRUCT,0x7c,&DAT_00162f09);
          if (iVar6 == 0) {
            return;
          }
          (*blueware_evt_cb)(*puVar5,puVar5 + 1,9);
          btFree(puVar5);
          return;
        }
        uVar9 = goep_client_get_request_opcode(_DAT_00162f04 & 0xffff);
        obex_iterator_init_with_response_packet(auStack_30,uVar9,param_3,param_4);
        while (iVar6 = obex_iterator_has_more(auStack_30), iVar6 != 0) {
          iVar6 = obex_iterator_get_hi(auStack_30);
          if (iVar6 == 0xcb) {
            uVar8 = _DAT_00162f04 & 0xffff;
            uVar9 = obex_iterator_get_data_32(auStack_30);
            goep_client_set_connection_id(uVar8,uVar9);
          }
          obex_iterator_next(auStack_30);
        }
        DAT_00162f00 = 5;
        puVar5 = (undefined1 *)btMalloc(10);
        if (puVar5 == (undefined1 *)0x0) {
          return;
        }
        iVar6 = blueware_create_event
                          (puVar5,BLUEWARE_COVER_ART_CHAN_OPENED_IND_STRUCT,0,&DAT_00162f09);
        if (iVar6 == 0) {
          return;
        }
        uVar3 = *puVar5;
        goto LAB_0006e29e;
      }
      DAT_00162f00 = 5;
      puVar5 = BLUEWARE_COVER_ART_DOWNLOAD_COMPLETE_IND_STRUCT;
    }
  }
  else {
    if (param_1 != 0x18) {
      return;
    }
    cVar1 = *param_3;
    if (cVar1 != '\x02') {
      if (cVar1 == '\x03') {
        switch(DAT_00162f00) {
        case 2:
          goep_client_request_create_connect(_DAT_00162f04 & 0xffff,0x10,0,0xffff);
          goep_client_header_add_target(_DAT_00162f04 & 0xffff,&DAT_000a08b0,0x10);
          DAT_00162f00 = 3;
          goep_client_execute(_DAT_00162f04 & 0xffff);
          return;
        default:
          return;
        case 6:
          DAT_00162f00 = 8;
          goep_client_request_create_get(_DAT_00162f04 & 0xffff);
          goep_client_header_add_srm_enable(_DAT_00162f04 & 0xffff);
          goep_client_header_add_type(_DAT_00162f04 & 0xffff,"x-bt/img-img");
          goep_client_header_add_variable
                    (_DAT_00162f04 & 0xffff,0x30,0x162f10,(undefined1)DAT_00162f0f);
          goep_client_header_add_variable
                    (_DAT_00162f04 & 0xffff,0x71,
                     "<image-descriptor version=\"1.0\">\n<image encoding=\"\" pixel=\"\"/>\n</image-descriptor>\n"
                     ,0x53);
          goep_client_execute(_DAT_00162f04 & 0xffff);
          return;
        case 7:
          DAT_00162f00 = 8;
          goep_client_request_create_get(_DAT_00162f04 & 0xffff);
          goep_client_execute(_DAT_00162f04 & 0xffff);
          return;
        case 9:
          DAT_00162f00 = 10;
          goep_client_request_create_abort(_DAT_00162f04 & 0xffff);
          goep_client_execute(_DAT_00162f04 & 0xffff);
          return;
        }
      }
      if (cVar1 != '\x01') {
        return;
      }
      if (param_3[2] == '\0') {
        reverse_bd_addr(param_3 + 5,&DAT_00162f09);
        puVar5 = (undefined1 *)btMalloc(0xf);
        if (puVar5 != (undefined1 *)0x0) {
          cVar1 = param_3[2];
          uVar9 = little_endian_read_16(param_3,0xe);
          cVar2 = param_3[0x10];
          uVar10 = little_endian_read_16(param_3,0x11);
          iVar6 = blueware_create_event
                            (puVar5,BLUEWARE_COVER_ART_GOEP_OPENED_IND_STRUCT,cVar1,&DAT_00162f09,
                             uVar9,cVar2,uVar10);
          if (iVar6 != 0) {
            (*blueware_evt_cb)(*puVar5,puVar5 + 1,0xe);
            btFree(puVar5);
          }
        }
        uVar4 = little_endian_read_16(param_3,3);
        _DAT_00162f04 = CONCAT22(DAT_00162f06,uVar4);
        uVar4 = little_endian_read_16(param_3,0xb);
        DAT_00162f08 = param_3[0xd];
        DAT_00162f00 = 2;
        uVar8 = _DAT_00162f04 & 0xffff;
        _DAT_00162f04 = CONCAT22(uVar4,DAT_00162f04);
        goep_client_request_can_send_now(uVar8);
        return;
      }
      DAT_00162f00 = 0;
      puVar5 = (undefined1 *)btMalloc(10);
      if (puVar5 == (undefined1 *)0x0) {
        return;
      }
      iVar6 = blueware_create_event
                        (puVar5,BLUEWARE_COVER_ART_CHAN_OPENED_IND_STRUCT,param_3[2],&DAT_00162f09);
      if (iVar6 == 0) {
        return;
      }
      uVar3 = *puVar5;
LAB_0006e29e:
      (*blueware_evt_cb)(uVar3,puVar5 + 1,9);
      btFree(puVar5);
      return;
    }
    DAT_00162f08 = 0;
    DAT_00162f00 = 0;
    _DAT_00162f04 = 0;
    puVar5 = BLUEWARE_COVER_ART_CHAN_CLOSED_IND_STRUCT;
  }
  puVar7 = (undefined1 *)btMalloc(3);
  if ((puVar7 != (undefined1 *)0x0) && (iVar6 = blueware_create_event(puVar7,puVar5), iVar6 != 0)) {
    (*blueware_evt_cb)(*puVar7,puVar7 + 1,2);
    btFree(puVar7);
  }
  return;
}
