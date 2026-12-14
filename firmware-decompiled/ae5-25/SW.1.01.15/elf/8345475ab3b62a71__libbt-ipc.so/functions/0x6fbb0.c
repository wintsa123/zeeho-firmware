// 功能：PBAP 客户端 471 行事件/协议处理器：处理 GOEP 连接与 OBEX 响应，解析电话簿数据、查询结果与分页，构造 CONNECT/GET/SETPATH/ABORT 请求并回调事件。
// 名称：FUN_0006fbb0
// 地址：0x6fbb0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0006fbb0(int param_1,undefined4 param_2,char *param_3,uint param_4)

{
  char cVar1;
  undefined1 uVar2;
  bool bVar3;
  char cVar4;
  undefined2 uVar5;
  ushort uVar6;
  undefined2 uVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  size_t __n;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char *pcVar15;
  undefined2 *puVar16;
  int iVar17;
  uint uVar18;
  short sVar19;
  undefined2 local_5c;
  undefined1 auStack_5a [8];
  undefined2 local_52;
  undefined2 local_50;
  undefined1 local_4e;

  if (param_1 != 0x19) {
    if (param_1 != 0x18) {
      return;
    }
    cVar4 = *param_3;
    if (cVar4 == '\x02') {
      DAT_001722a0 = 0;
      _DAT_001722a4 = 0;
      DAT_001722b4 = 0;
      memset(&DAT_001722d0,0,0x2808);
      puVar8 = BLUEWARE_PBAPC_CHAN_CLOSED_IND_STRUCT;
      goto LAB_0006fcd4;
    }
    if (cVar4 != '\x03') {
      if (cVar4 != '\x01') {
        return;
      }
      if (param_3[2] == '\0') {
        reverse_bd_addr(param_3 + 5,&DAT_001722b8);
        puVar8 = (undefined1 *)btMalloc(0xf);
        if (puVar8 != (undefined1 *)0x0) {
          cVar4 = param_3[2];
          uVar13 = little_endian_read_16(param_3,0xe);
          cVar1 = param_3[0x10];
          uVar14 = little_endian_read_16(param_3,0x11);
          iVar17 = blueware_create_event
                             (puVar8,BLUEWARE_PBAPC_GEOP_CONNECTED_IND_STRUCT,cVar4,&DAT_001722b8,
                              uVar13,cVar1,uVar14);
          if (iVar17 != 0) {
            (*blueware_evt_cb)(*puVar8,puVar8 + 1,0xe);
            btFree(puVar8);
          }
        }
        uVar5 = little_endian_read_16(param_3,3);
        _DAT_001722a4 = CONCAT22(DAT_001722a6,uVar5);
        uVar5 = little_endian_read_16(param_3,0xb);
        DAT_001722b4 = param_3[0xd];
        if (DAT_001722cc == (code *)0x0) {
          DAT_001722a0 = 3;
        }
        else {
          DAT_001722a0 = 6;
        }
        uVar11 = _DAT_001722a4 & 0xffff;
        _DAT_001722a4 = CONCAT22(uVar5,DAT_001722a4);
        goep_client_request_can_send_now(uVar11);
        return;
      }
      DAT_001722a0 = 0;
      iVar17 = 7;
      puVar8 = (undefined1 *)btMalloc(10);
      if (puVar8 == (undefined1 *)0x0) {
        return;
      }
      iVar9 = blueware_create_event
                        (puVar8,BLUEWARE_PBAPC_CHAN_OPENED_IND_STRUCT,param_3[2],&DAT_001722b8);
      goto joined_r0x0006fc14;
    }
    if (DAT_001722cc != (code *)0x0) {
      return;
    }
    switch(DAT_001722a0) {
    case 3:
      goep_client_request_create_connect(_DAT_001722a4 & 0xffff,0x10,0,0xffff);
      goep_client_header_add_target(_DAT_001722a4 & 0xffff,&DAT_000a09e0,0x10);
      DAT_001722a0 = 4;
      goep_client_execute(_DAT_001722a4 & 0xffff);
      return;
    default:
      return;
    case 7:
    case 9:
      goep_client_request_create_get(_DAT_001722a4 & 0xffff);
      goep_client_header_add_type(_DAT_001722a4 & 0xffff,"x-bt/phonebook");
      if (DAT_001722a0 == 9) {
        DAT_001722a0 = 0xb;
        sVar19 = DAT_001722b2;
        if (DAT_001722a8 != 2) {
          if (DAT_001722b2 == 0) {
            sVar19 = *(short *)(&DAT_000d57ec + DAT_001722ac * 8);
          }
          goto LAB_0006ffd4;
        }
        if (DAT_001722b2 == 0) {
          sVar19 = *(short *)(&DAT_000d57c4 + DAT_001722ac * 8);
        }
      }
      else {
        DAT_001722a0 = 8;
        sVar19 = 0;
        if (DAT_001722a8 != 2) {
LAB_0006ffd4:
          goep_client_header_add_name
                    (_DAT_001722a4 & 0xffff,*(undefined4 *)(&DAT_000d57e8 + DAT_001722ac * 8));
          goto LAB_0006ffee;
        }
      }
      goep_client_header_add_name
                (_DAT_001722a4 & 0xffff,*(undefined4 *)(&DAT_000d57c8 + (DAT_001722ac + -1) * 8));
LAB_0006ffee:
      local_5c = 0x806;
      big_endian_store_32(&local_5c,2,0);
      if ((DAT_001722b0 == '\0') || (DAT_001722ac != 1)) {
        big_endian_store_32(&local_5c,6,0x10000087);
      }
      else {
        big_endian_store_32(&local_5c,6,0x1000008f);
      }
      local_52 = 0x107;
      local_50 = 0x401;
      local_4e = 2;
      big_endian_store_16(&local_5c,0xf,sVar19);
      goep_client_header_add_application_parameters(_DAT_001722a4 & 0xffff,&local_5c,0x11);
      goep_client_execute(_DAT_001722a4 & 0xffff);
      return;
    case 10:
      DAT_001722a0 = 0xb;
      break;
    case 0xc:
      goep_client_request_create_set_path(_DAT_001722a4 & 0xffff,2);
      DAT_001722a0 = 0xd;
      goep_client_execute(_DAT_001722a4 & 0xffff);
      return;
    case 0xe:
      uVar11 = (uint)DAT_001722c8;
      cVar4 = *(char *)(DAT_001722c0 + uVar11);
      if (cVar4 != '\0') {
        uVar18 = uVar11;
        do {
          uVar12 = uVar18 + 1;
          if (cVar4 == '/') {
            DAT_001722c8 = (short)uVar18 + 1;
            break;
          }
          uVar18 = uVar12 & 0xffff;
          DAT_001722c8 = (ushort)uVar12;
          cVar4 = *(char *)(DAT_001722c0 + uVar18);
        } while (cVar4 != '\0');
      }
      uVar18 = DAT_001722c8 - uVar11 & 0xffff;
      memcpy(&local_5c,(void *)(DAT_001722c0 + uVar11),uVar18);
      auStack_5a[uVar18 - 2] = 0;
      goep_client_request_create_set_path(_DAT_001722a4 & 0xffff,2);
      goep_client_header_add_name(_DAT_001722a4 & 0xffff,&local_5c);
      DAT_001722a0 = 0xf;
      goep_client_execute(_DAT_001722a4 & 0xffff);
      return;
    case 0x10:
      goep_client_request_create_get(_DAT_001722a4 & 0xffff);
      goep_client_header_add_name(_DAT_001722a4 & 0xffff,"telecom/pb");
      goep_client_header_add_type(_DAT_001722a4 & 0xffff,pbap_vcard_listing_type);
      pcVar15 = DAT_001722c4;
      if (DAT_001722c4 != (char *)0x0) {
        __n = strlen(DAT_001722c4);
        if (0x1f < __n) {
          __n = 0x20;
        }
        local_5c = CONCAT11((char)__n,2);
        memcpy(auStack_5a,pcVar15,__n);
        auStack_5a[__n + 1] = 1;
        auStack_5a[__n] = 3;
        auStack_5a[__n + 2] = 1;
        sVar19 = DAT_001722b2;
        if (DAT_001722a8 == 2) {
          if (DAT_001722b2 == 0) {
            sVar19 = *(short *)(&DAT_000d57c4 + DAT_001722ac * 8);
          }
        }
        else if (DAT_001722b2 == 0) {
          sVar19 = *(short *)(&DAT_000d57ec + DAT_001722ac * 8);
        }
        auStack_5a[__n + 3] = 4;
        auStack_5a[__n + 4] = 2;
        big_endian_store_16(&local_5c,__n + 7 & 0xffff,sVar19);
        goep_client_header_add_application_parameters
                  (_DAT_001722a4 & 0xffff,&local_5c,__n + 9 & 0xffff);
      }
      DAT_001722a0 = 0x12;
      goep_client_execute(_DAT_001722a4 & 0xffff);
      return;
    case 0x11:
      DAT_001722a0 = 0x12;
      break;
    case 0x13:
      DAT_001722a0 = 0x14;
      goep_client_request_create_abort(_DAT_001722a4 & 0xffff);
      goep_client_execute(_DAT_001722a4 & 0xffff);
      return;
    }
    goep_client_request_create_get(_DAT_001722a4 & 0xffff);
    goep_client_execute(_DAT_001722a4 & 0xffff);
    return;
  }
  if (DAT_001722cc != (code *)0x0) {
    (*DAT_001722cc)();
    return;
  }
  switch(DAT_001722a0) {
  case 4:
    uVar13 = goep_client_get_request_opcode(_DAT_001722a4 & 0xffff);
    obex_iterator_init_with_response_packet(&local_5c,uVar13,param_3,param_4);
    while (iVar17 = obex_iterator_has_more(&local_5c), iVar17 != 0) {
      iVar17 = obex_iterator_get_hi();
      if (iVar17 == 0xcb) {
        uVar11 = _DAT_001722a4 & 0xffff;
        uVar13 = obex_iterator_get_data_32(&local_5c);
        goep_client_set_connection_id(uVar11,uVar13);
      }
      obex_iterator_next(&local_5c);
    }
    if (*param_3 != -0x60) {
      iVar17 = lib_pbap_client_disconnect(&local_5c);
      if (iVar17 != 0) {
        return;
      }
      DAT_001722a0 = iVar17;
      puVar8 = (undefined1 *)btMalloc(10);
      if (puVar8 == (undefined1 *)0x0) {
        return;
      }
      iVar17 = blueware_create_event
                         (puVar8,BLUEWARE_PBAPC_CHAN_OPENED_IND_STRUCT,0x7c,&DAT_001722b8);
      if (iVar17 == 0) {
        return;
      }
      (*blueware_evt_cb)(*puVar8,puVar8 + 1,9);
      btFree(puVar8);
      return;
    }
    DAT_001722a0 = 6;
    iVar17 = 7;
    puVar8 = (undefined1 *)btMalloc(10);
    if (puVar8 == (undefined1 *)0x0) {
      return;
    }
    iVar9 = blueware_create_event(puVar8,BLUEWARE_PBAPC_CHAN_OPENED_IND_STRUCT,0,&DAT_001722b8);
    break;
  default:
    goto switchD_0006fc64_caseD_4;
  case 8:
    if (*param_3 == -0x60) {
      uVar7 = 0;
      uVar13 = goep_client_get_request_opcode(_DAT_001722a4 & 0xffff);
      uVar5 = 0;
      obex_iterator_init_with_response_packet(&local_5c,uVar13,param_3,param_4);
      while (iVar17 = obex_iterator_has_more(&local_5c), iVar17 != 0) {
        iVar17 = obex_iterator_get_hi(&local_5c);
        if (((iVar17 == 0x4c) && (uVar11 = obex_iterator_get_data_len(&local_5c), 3 < uVar11)) &&
           ((pcVar15 = (char *)obex_iterator_get_data(&local_5c), *pcVar15 == '\b' &&
            (pcVar15[1] == '\x02')))) {
          uVar7 = big_endian_read_16();
          uVar5 = 1;
        }
        obex_iterator_next(&local_5c);
      }
    }
    else {
      uVar7 = 0;
      uVar5 = uVar7;
    }
    DAT_001722a0 = 6;
    iVar17 = 3;
    puVar8 = (undefined1 *)btMalloc(6);
    if (puVar8 == (undefined1 *)0x0) {
      return;
    }
    iVar9 = blueware_create_event(puVar8,BLUEWARE_PBAPC_BOOK_SIZE_IND_STRUCT,uVar5,uVar7);
    break;
  case 0xb:
    uVar11 = DAT_001722d0 >> 0x10;
    if (uVar11 == 0) {
      if (param_4 < 3) {
        return;
      }
      uVar6 = big_endian_read_16(param_3,1);
      DAT_001722d0 = CONCAT22((short)param_4,uVar6);
      memcpy(&DAT_001722da,param_3,param_4);
      if (param_4 < uVar6) {
        return;
      }
    }
    else {
      if (uVar11 + param_4 != (DAT_001722d0 & 0xffff)) {
        return;
      }
      memcpy(&DAT_001722da + uVar11,param_3,param_4);
    }
    bVar3 = false;
    uVar13 = goep_client_get_request_opcode(_DAT_001722a4 & 0xffff);
    obex_iterator_init_with_response_packet(&local_5c,uVar13,&DAT_001722da,DAT_001722d0 & 0xffff);
    while (uVar11 = obex_iterator_has_more(&local_5c), uVar11 != 0) {
      cVar4 = obex_iterator_get_hi(&local_5c);
      if ((byte)(cVar4 + 0xb8U) < 2) {
        DAT_001722d8 = obex_iterator_get_data_len(&local_5c);
        DAT_001722d4 = obex_iterator_get_data(&local_5c);
        if (DAT_001722d8 != 0) {
          bVar3 = true;
        }
      }
      obex_iterator_next(&local_5c);
    }
    if (DAT_001722da == -0x70) {
      iVar17 = 1;
      puVar8 = (undefined1 *)btMalloc(4);
      if (puVar8 == (undefined1 *)0x0) {
        return;
      }
      iVar9 = blueware_create_event(puVar8,BLUEWARE_PBAPC_DOWNLOAD_DATA_IND_STRUCT,1);
    }
    else {
      DAT_001722a0 = 6;
      DAT_001722d0 = uVar11;
      if (((bVar3) && (puVar8 = (undefined1 *)btMalloc(4), puVar8 != (undefined1 *)0x0)) &&
         (iVar17 = blueware_create_event(puVar8,BLUEWARE_PBAPC_DOWNLOAD_DATA_IND_STRUCT,0),
         iVar17 != 0)) {
        (*blueware_evt_cb)(*puVar8,puVar8 + 1,3);
        btFree(puVar8);
      }
      iVar17 = 0;
      puVar8 = (undefined1 *)btMalloc(3);
      if (puVar8 == (undefined1 *)0x0) {
        return;
      }
      iVar9 = blueware_create_event(puVar8,BLUEWARE_PBAPC_DOWNLOAD_COMPLETE_IND_STRUCT);
    }
    if (iVar9 == 0) {
      return;
    }
    (*blueware_evt_cb)(*puVar8,puVar8 + 1,iVar17 + 2);
    btFree(puVar8);
    return;
  case 0xd:
  case 0xf:
    if (*param_3 != -0x60) {
      DAT_001722a0 = 6;
      return;
    }
    if (DAT_001722c0 != 0) {
      DAT_001722a0 = 0xe;
      goep_client_request_can_send_now(_DAT_001722a4 & 0xffff);
      return;
    }
    iVar17 = 0;
    puVar8 = (undefined1 *)btMalloc(3);
    if (puVar8 == (undefined1 *)0x0) {
      return;
    }
    iVar9 = blueware_create_event(puVar8,BLUEWARE_PBAPC_DOWNLOAD_START_IND_STRUCT);
    if (iVar9 == 0) {
      return;
    }
    uVar2 = *puVar8;
    goto LAB_00070268;
  case 0x12:
    puVar16 = &local_5c;
    DAT_001722d0._2_2_ = (short)param_4;
    memcpy(&DAT_001722da,param_3,param_4);
    uVar13 = goep_client_get_request_opcode(_DAT_001722a4 & 0xffff);
    bVar3 = false;
    obex_iterator_init_with_response_packet(puVar16,uVar13,&DAT_001722da,DAT_001722d0._2_2_);
    while (uVar11 = obex_iterator_has_more(puVar16), uVar11 != 0) {
      cVar4 = obex_iterator_get_hi();
      if ((byte)(cVar4 + 0xb8U) < 2) {
        DAT_001722d8 = obex_iterator_get_data_len(puVar16);
        DAT_001722d4 = obex_iterator_get_data(puVar16);
        if (DAT_001722d8 != 0) {
          bVar3 = true;
        }
      }
      obex_iterator_next(puVar16);
    }
    if (DAT_001722da == -0x70) {
      if (bVar3) {
        puVar8 = (undefined1 *)btMalloc(4);
        puVar16 = (undefined2 *)0x0;
        if (puVar8 != (undefined1 *)0x0) {
          iVar17 = blueware_create_event(puVar8,BLUEWARE_PBAPC_GET_CARD_LIST_IND_STRUCT,0);
          puVar16 = (undefined2 *)0x0;
          if (iVar17 != 0) {
            (*blueware_evt_cb)(*puVar8,puVar8 + 1,3);
            puVar16 = (undefined2 *)btFree(puVar8);
          }
        }
      }
      lib_pbap_lookup_by_number_continue(puVar16);
      return;
    }
    DAT_001722a0 = 6;
    if (!bVar3) {
      DAT_001722a0 = 6;
      DAT_001722d0 = uVar11;
      return;
    }
    iVar17 = 1;
    DAT_001722d0 = uVar11;
    puVar8 = (undefined1 *)btMalloc(4);
    if (puVar8 == (undefined1 *)0x0) {
      return;
    }
    iVar9 = blueware_create_event(puVar8,BLUEWARE_PBAPC_GET_CARD_LIST_IND_STRUCT,0);
    if (iVar9 == 0) {
      return;
    }
    uVar2 = *puVar8;
LAB_00070268:
    (*blueware_evt_cb)(uVar2,puVar8 + 1,iVar17 + 2);
    btFree(puVar8);
    return;
  case 0x14:
    DAT_001722a0 = 6;
    DAT_001722d0 = 0;
    puVar8 = BLUEWARE_PBAPC_DOWNLOAD_COMPLETE_IND_STRUCT;
LAB_0006fcd4:
    puVar10 = (undefined1 *)btMalloc(3);
    if (puVar10 == (undefined1 *)0x0) {
      return;
    }
    iVar17 = blueware_create_event(puVar10,puVar8);
    if (iVar17 == 0) {
      return;
    }
    (*blueware_evt_cb)(*puVar10,puVar10 + 1,2);
    btFree(puVar10);
    return;
  }
joined_r0x0006fc14:
  if (iVar9 != 0) {
    (*blueware_evt_cb)(*puVar8,puVar8 + 1,iVar17 + 2);
    btFree(puVar8);
  }
switchD_0006fc64_caseD_4:
  return;
}
