// 功能：解析一条完整 SDP 属性并上报结果事件：读取属性 ID/值，遍历列表中的 UUID/数值子元素，构造搜索完成或属性指示。
// 名称：sdp_parser_handle_attribute
// 地址：0x62968
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* sdp_parser_handle_attribute(sdpc_session_t*) */

void sdp_parser_handle_attribute(sdpc_session_t *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  sdpc_session_t *psVar7;
  int iVar8;
  undefined2 local_4c;
  undefined1 auStack_4a [2];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  uint local_38 [5];

  if (*(short *)(param_1 + 0x24e) == 0) {
    return;
  }
  uVar2 = *(ushort *)(param_1 + 0x24c);
  psVar7 = param_1 + 0x4c;
  local_4c = 0;
  if (uVar2 == 0x200) {
    de_element_get_uint16(psVar7,&local_4c);
    if (*(int *)(*(int *)(param_1 + 0x34) + 0xc) == 0) {
      return;
    }
    puVar6 = (undefined1 *)btMalloc(0xd);
    if (puVar6 == (undefined1 *)0x0) {
      return;
    }
    iVar3 = blueware_create_event
                      (puVar6,BLUEWARE_SDP_FOUND_ATTRIBUTE_VALUE_IND_STRUCT,
                       *(undefined2 *)(param_1 + 0x24c),local_4c,param_1 + 0xe);
  }
  else {
    if (uVar2 < 0x201) {
      if (uVar2 != 4) {
        if (uVar2 == 0xd) {
          des_iterator_init(auStack_48);
          while (iVar3 = des_iterator_has_more(auStack_48), iVar3 != 0) {
            iVar3 = des_iterator_get_type(auStack_48);
            if (iVar3 == 6) {
              uVar4 = des_iterator_get_element(auStack_48);
              des_iterator_init(auStack_40,uVar4);
              while (iVar3 = des_iterator_has_more(auStack_40), iVar3 != 0) {
                iVar3 = des_iterator_get_type(auStack_40);
                if (iVar3 == 6) {
                  uVar4 = des_iterator_get_element(auStack_40);
                  des_iterator_init(local_38,uVar4);
                  iVar3 = des_iterator_get_element(local_38);
                  if ((iVar3 != 0) && (iVar5 = de_get_element_type(), iVar5 == 3)) {
                    iVar3 = de_get_uuid32(iVar3);
                    des_iterator_next(local_38);
                    if (iVar3 == 0x17) {
                      iVar3 = des_iterator_has_more(local_38);
                      if (iVar3 != 0) {
                        uVar4 = des_iterator_get_element(local_38);
                        de_element_get_uint16(uVar4,auStack_4a);
                      }
                    }
                    else if ((iVar3 == 0x100) &&
                            (iVar3 = des_iterator_has_more(local_38), iVar3 != 0)) {
                      uVar4 = des_iterator_get_element(local_38);
                      de_element_get_uint16(uVar4,&local_4c);
                      if ((*(int *)(*(int *)(param_1 + 0x34) + 0xc) != 0) &&
                         ((puVar6 = (undefined1 *)btMalloc(0xd), puVar6 != (undefined1 *)0x0 &&
                          (iVar3 = blueware_create_event
                                             (puVar6,BLUEWARE_SDP_FOUND_ATTRIBUTE_VALUE_IND_STRUCT,
                                              *(undefined2 *)(param_1 + 0x24c),local_4c,
                                              param_1 + 0xe), iVar3 != 0)))) {
                        (**(code **)(*(int *)(param_1 + 0x34) + 0xc))(*puVar6,0,puVar6 + 1,0xc);
                        btFree(puVar6);
                      }
                    }
                  }
                }
                des_iterator_next(auStack_40);
              }
            }
            des_iterator_next(auStack_48);
          }
          return;
        }
        if (uVar2 != 1) {
          return;
        }
        des_iterator_init(auStack_48);
        while (iVar3 = des_iterator_has_more(auStack_48), iVar3 != 0) {
          uVar4 = des_iterator_get_element(auStack_48);
          iVar3 = de_get_element_type();
          if (iVar3 == 3) {
            iVar3 = de_get_uuid32(uVar4);
            if (iVar3 == 0) {
              iVar3 = de_get_normalized_uuid(local_38,uVar4);
              if (iVar3 != 0) {
                hexdump("found-uuid128",local_38,0x10);
              }
            }
            else {
              bw_debug(0,"SDPC found-uuid16:%04x",iVar3);
              if (((*(int *)(*(int *)(param_1 + 0x34) + 0xc) != 0) &&
                  (puVar6 = (undefined1 *)btMalloc(0x13), puVar6 != (undefined1 *)0x0)) &&
                 (iVar3 = blueware_create_event
                                    (puVar6,BLUEWARE_SDP_FOUND_SERVICE_UUID16_IND_STRUCT,iVar3,
                                     param_1 + 0xe), iVar3 != 0)) {
                (**(code **)(*(int *)(param_1 + 0x34) + 0xc))(*puVar6,0,puVar6 + 1,0x12);
                btFree(puVar6);
              }
            }
          }
          des_iterator_next(auStack_48);
        }
        return;
      }
      des_iterator_init(auStack_48);
      do {
        iVar3 = des_iterator_has_more(auStack_48);
        if (iVar3 == 0) {
          return;
        }
        iVar3 = des_iterator_get_type(auStack_48);
        if (iVar3 == 6) {
          uVar4 = des_iterator_get_element(auStack_48);
          des_iterator_init(local_38,uVar4);
          uVar4 = des_iterator_get_element(local_38);
          iVar3 = de_get_element_type();
          if (iVar3 == 3) {
            iVar3 = de_get_uuid32(uVar4);
            des_iterator_next(local_38);
            iVar5 = des_iterator_has_more(local_38);
            if (iVar5 != 0) {
              iVar5 = des_iterator_get_element(local_38);
              if (iVar3 == 3) {
                iVar3 = de_get_header_size();
                if (*(int *)(*(int *)(param_1 + 0x34) + 0xc) != 0) {
                  iVar8 = 7;
                  uVar1 = *(undefined1 *)(iVar5 + iVar3);
                  puVar6 = (undefined1 *)btMalloc(10);
                  if (puVar6 != (undefined1 *)0x0) {
                    iVar3 = blueware_create_event
                                      (puVar6,BLUEWARE_SDP_FOUND_RFCOMM_NR_IND_STRUCT,uVar1,
                                       param_1 + 0xe);
                    goto joined_r0x00062db2;
                  }
                }
              }
              else if (((iVar3 == 0x100) &&
                       (iVar3 = de_element_get_uint16(iVar5,&local_4c), iVar3 != 0)) &&
                      (*(int *)(*(int *)(param_1 + 0x34) + 0xc) != 0)) {
                iVar8 = 10;
                puVar6 = (undefined1 *)btMalloc(0xd);
                if (puVar6 != (undefined1 *)0x0) {
                  iVar3 = blueware_create_event
                                    (puVar6,BLUEWARE_SDP_FOUND_ATTRIBUTE_VALUE_IND_STRUCT,
                                     *(undefined2 *)(param_1 + 0x24c),local_4c,param_1 + 0xe);
joined_r0x00062db2:
                  if (iVar3 != 0) {
                    (**(code **)(*(int *)(param_1 + 0x34) + 0xc))(*puVar6,0,puVar6 + 1,iVar8 + 2);
                    btFree(puVar6);
                  }
                }
              }
            }
          }
        }
        des_iterator_next(auStack_48);
      } while( true );
    }
    if (uVar2 != 0x311) {
      if (uVar2 != 0x317) {
        return;
      }
      de_element_get_uint32(psVar7,local_38);
      if (*(int *)(*(int *)(param_1 + 0x34) + 0xc) == 0) {
        return;
      }
      iVar5 = 0xc;
      puVar6 = (undefined1 *)btMalloc(0xf);
      if (puVar6 == (undefined1 *)0x0) {
        return;
      }
      iVar3 = blueware_create_event
                        (puVar6,BLUEWARE_SDP_FOUND_ATTRIBUTE_VALUE_32_IND_STRUCT,
                         *(undefined2 *)(param_1 + 0x24c),local_38[0],param_1 + 0xe);
      goto joined_r0x00062d28;
    }
    de_element_get_uint16(psVar7,local_38);
    if (*(int *)(*(int *)(param_1 + 0x34) + 0xc) == 0) {
      return;
    }
    puVar6 = (undefined1 *)btMalloc(0xd);
    if (puVar6 == (undefined1 *)0x0) {
      return;
    }
    iVar3 = blueware_create_event
                      (puVar6,BLUEWARE_SDP_FOUND_ATTRIBUTE_VALUE_IND_STRUCT,
                       *(undefined2 *)(param_1 + 0x24c),local_38[0] & 0xffff,param_1 + 0xe);
  }
  iVar5 = 10;
joined_r0x00062d28:
  if (iVar3 != 0) {
    (**(code **)(*(int *)(param_1 + 0x34) + 0xc))(*puVar6,0,puVar6 + 1,iVar5 + 2);
    btFree(puVar6);
  }
  return;
}
