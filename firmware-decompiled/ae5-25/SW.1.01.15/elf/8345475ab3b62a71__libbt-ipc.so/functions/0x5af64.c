// 功能：HCI 事件总处理器：解析事件码并对连接完成/请求、断开、认证、远端名称、加密变化、命令完成/状态、角色切换、LE 元事件、SSP 数值确认/通行码请求及简单配对完成等分支更新连接状态、回发命令并上报 Blueware 事件。
// 名称：FUN_0005af64
// 地址：0x5af64
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005be56) */
/* WARNING: Removing unreachable block (ram,0x0005bf1a) */

void FUN_0005af64(undefined4 param_1,char *param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  ushort uVar6;
  int iVar7;
  size_t sVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  void *pvVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  char cVar19;
  char cVar20;
  ushort uVar21;
  uint uVar22;
  int iVar23;
  int *piVar24;
  int *piVar25;
  uint uVar26;
  code *pcVar27;
  ushort uVar28;
  int *__s1;
  char *pcVar29;
  int *__haystack;
  size_t local_54;
  char *local_50;
  undefined4 local_3c;
  undefined2 local_38;
  undefined4 local_34;
  undefined2 local_30;

  piVar24 = DAT_00159b68;
  switch(param_1) {
  case 2:
    uVar22 = little_endian_read_16(param_2,0);
    iVar7 = hci_connection_for_handle(uVar22 & 0xfff);
    bVar1 = param_2[1];
    sVar8 = little_endian_read_16(param_2,2);
    if (iVar7 == 0) {
      return;
    }
    uVar22 = sVar8 + 4;
    if (param_3 != uVar22) {
      return;
    }
    uVar9 = run_loop_get_time_stamp();
    uVar26 = (bVar1 & 0x3f) >> 4;
    *(undefined4 *)(iVar7 + 0x6c) = uVar9;
    if (uVar26 == 1) {
      uVar22 = (uint)*(ushort *)(iVar7 + 0x324);
      if (uVar22 == 0) {
        return;
      }
      if (0x2ac < (int)(uVar22 + sVar8)) {
        *(undefined2 *)(iVar7 + 0x324) = 0;
        return;
      }
      memcpy((void *)(iVar7 + uVar22 + 0x78),param_2 + 4,sVar8);
      uVar22 = *(ushort *)(iVar7 + 0x324) + sVar8;
      *(short *)(iVar7 + 0x324) = (short)uVar22;
      if (*(ushort *)(iVar7 + 0x326) + 7 < (uVar22 & 0xffff)) {
        if ((code *)DAT_00159b68[0xce] != (code *)0x0) {
          (*(code *)DAT_00159b68[0xce])(2,iVar7 + 0x78);
        }
        *(undefined4 *)(iVar7 + 0x324) = 0;
      }
    }
    else {
      if (uVar26 != 2) {
        return;
      }
      if (*(short *)(iVar7 + 0x324) != 0) {
        *(undefined2 *)(iVar7 + 0x324) = 0;
      }
      iVar23 = little_endian_read_16(param_2,4);
      if (iVar23 + 3 < (int)sVar8) {
        if ((code *)DAT_00159b68[0xce] != (code *)0x0) {
          (*(code *)DAT_00159b68[0xce])(2,param_2,uVar22 & 0xffff);
        }
      }
      else {
        if (0x2a8 < sVar8) {
          return;
        }
        memcpy((void *)(iVar7 + 0x78),param_2,uVar22);
        *(short *)(iVar7 + 0x324) = (short)uVar22;
        *(short *)(iVar7 + 0x326) = (short)iVar23;
        little_endian_store_16(iVar7 + 0x70,10,iVar23 + 4U & 0xffff);
      }
    }
    goto LAB_0005afbe;
  case 3:
    iVar7 = get_bt_nvm_database();
    if (*(char *)(iVar7 + 0xcb) != '\x01') {
      return;
    }
    if ((code *)DAT_00159b68[0x1ac] == (code *)0x0) {
      return;
    }
    (*(code *)DAT_00159b68[0x1ac])(3,0,param_2,param_3);
    return;
  case 4:
  case 6:
    if (param_3 != (byte)param_2[1] + 2) {
      bw_debug("[warning]\t","%d",6);
      return;
    }
    cVar20 = *param_2;
    switch(cVar20) {
    case '\x01':
      FUN_00059a90(0);
      piVar24 = DAT_00159b68;
      break;
    case '\x02':
    case '\"':
    case '/':
      FUN_0005a484(param_2,param_3);
      piVar24 = DAT_00159b68;
      break;
    case '\x03':
      DAT_00159b68[0x1b2] = 0xfe;
      piVar24[0x1b0] = 0;
      *(undefined2 *)(piVar24 + 0x1b1) = 0;
      reverse_bd_addr(param_2 + 5,&local_3c);
      cVar20 = param_2[2];
      uVar9 = bd_addr_to_str(&local_3c);
      bw_debug(0,"HCI_EVENT_CONNECTION_COMPLETE =0x%02x,%s",cVar20,uVar9);
      iVar7 = hci_connection_for_bd_addr_and_type(&local_3c,0xff);
      if (iVar7 == 0) {
LAB_0005b7cc:
        piVar24 = DAT_00159b68;
      }
      else if (param_2[2] == '\0') {
        *(undefined4 *)(iVar7 + 0x10) = 7;
        uVar5 = little_endian_read_16(param_2,3);
        *(ushort *)(iVar7 + 0x5c) = *(ushort *)(iVar7 + 0x5c) | 1;
        *(undefined2 *)(iVar7 + 10) = uVar5;
        if ((*(byte *)(iVar7 + 0x20) & 1) == 0) {
          bw_debug(*(byte *)(iVar7 + 0x20) & 1,"current role is master");
          *(uint *)(iVar7 + 0x1c) = *(uint *)(iVar7 + 0x1c) | 8;
        }
        else {
          bw_debug(0,"current role is slave");
        }
        if (*(char *)((int)DAT_00159b68 + 0x359) == '\0') {
          *(uint *)(iVar7 + 0x1c) = *(uint *)(iVar7 + 0x1c) | 0x40;
        }
        libMessageSendLater(0x5632d,iVar7,10000);
        puVar14 = (undefined1 *)btMalloc(10);
        if ((puVar14 != (undefined1 *)0x0) &&
           (iVar7 = blueware_create_event
                              (puVar14,BLUEWARE_HCI_ACL_CONN_CHANGED_IND_STRUCT,1,iVar7 + 4),
           iVar7 != 0)) {
          (*blueware_evt_cb)(*puVar14,puVar14 + 1,9);
          btFree(puVar14);
        }
        FUN_00055f90(&local_3c,1,0);
        FUN_00055f20();
        piVar24 = DAT_00159b68;
      }
      else {
        FUN_00055f90(&local_3c,0,param_2[2]);
        FUN_000564d0(iVar7,param_2[2]);
        piVar24 = DAT_00159b68;
      }
      break;
    case '\x04':
      reverse_bd_addr(param_2 + 2,&local_3c);
      cVar20 = param_2[0xb];
      uVar9 = bd_addr_to_str(&local_3c);
      bw_debug(0,"HCI_CONN_IND: %s, type %u",uVar9,cVar20);
      if (cVar20 == '\x01') {
        iVar7 = memcmp(&local_3c,DAT_00159b68 + 0x1d1,6);
        if ((iVar7 != 0) || (g_removebond == '\0')) {
          pvVar15 = (void *)hci_connection_for_bd_addr_and_type(&local_3c,0xff);
          if (pvVar15 == (void *)0x0) {
            uVar9 = 0xff;
            goto LAB_0005cfc4;
          }
          *(undefined4 *)((int)pvVar15 + 0x10) = 4;
          *(byte *)((int)pvVar15 + 0x20) = *(byte *)((int)pvVar15 + 0x20) | 1;
          goto LAB_0005b63a;
        }
        iVar7 = Blueware_GetTimestamp();
        bw_debug(0,"reject after remove bond:%d",iVar7 - DAT_00159b68[0x1d3]);
        piVar24 = DAT_00159b68;
        g_removebond = '\0';
        *(undefined1 *)(DAT_00159b68 + 0xcf) = 0xd;
        *(undefined4 *)((int)piVar24 + 0x33d) = local_3c;
        *(undefined2 *)((int)piVar24 + 0x341) = local_38;
      }
      else {
        pvVar15 = (void *)hci_connection_for_bd_addr_and_type(&local_3c,0xfe);
        uVar9 = 0xfe;
        if (pvVar15 == (void *)0x0) {
LAB_0005cfc4:
          pvVar15 = (void *)btMalloc(0x344);
          piVar24 = DAT_00159b68;
          if (pvVar15 == (void *)0x0) {
            *(undefined2 *)((int)DAT_00159b68 + 0x341) = local_38;
            *(undefined1 *)(piVar24 + 0xcf) = 0xd;
            *(undefined4 *)((int)piVar24 + 0x33d) = local_3c;
            break;
          }
          memset(pvVar15,0,0x344);
          *(undefined2 *)((int)pvVar15 + 10) = 0xffff;
          *(undefined4 *)((int)pvVar15 + 0xc) = uVar9;
          *(undefined4 *)((int)pvVar15 + 4) = local_3c;
          *(undefined4 *)((int)pvVar15 + 100) = 0;
          *(undefined2 *)((int)pvVar15 + 0x5c) = 0;
          *(undefined2 *)((int)pvVar15 + 8) = local_38;
          *(undefined4 *)((int)pvVar15 + 0x18) = 0;
          uVar9 = run_loop_get_time_stamp();
          *(undefined4 *)((int)pvVar15 + 0x324) = 0;
          *(undefined2 *)((int)pvVar15 + 0x14) = 0;
          piVar24 = DAT_00159b68;
          *(undefined4 *)((int)pvVar15 + 0x6c) = uVar9;
          linked_list_add(piVar24 + 0x1f,pvVar15);
        }
        *(undefined4 *)((int)pvVar15 + 0x10) = 4;
        *(byte *)((int)pvVar15 + 0x20) = *(byte *)((int)pvVar15 + 0x20) | 1;
        if (cVar20 == '\x02') {
          *(undefined1 *)((int)pvVar15 + 0x60) = 1;
        }
        else {
LAB_0005b63a:
          uVar22 = little_endian_read_32(param_2,8);
          *(uint *)((int)pvVar15 + 0x1c) = *(uint *)((int)pvVar15 + 0x1c) | 0x80;
          *(uint *)((int)pvVar15 + 0x44) = uVar22 & 0xffffff;
        }
        FUN_00058010();
        piVar24 = DAT_00159b68;
      }
      break;
    case '\x05':
      bw_debug(0,"HCI_EVENT_DISCONNECTION_COMPLETE,status:%02x,reason:0x%02x",param_2[2],param_2[5])
      ;
      uVar22 = little_endian_read_16(param_2,3);
      iVar7 = hci_connection_for_handle();
      if (iVar7 == 0) {
        piVar24 = DAT_00159b68;
        if ((short)DAT_00159b68[0xcb] != 0) {
          uVar26 = little_endian_read_16((int)DAT_00159b68 + 0x81,0);
          piVar24 = DAT_00159b68;
          if (uVar22 != (uVar26 & 0xfff)) goto LAB_0005c194;
          *(undefined2 *)(DAT_00159b68 + 0xcb) = 0;
          *(undefined2 *)((int)piVar24 + 0x32a) = 0;
        }
      }
      else {
        if (*(int *)(iVar7 + 0xc) == 0xff) {
          if ((param_2[5] == '\x05') && ((*(ushort *)(iVar7 + 0x20) & 0x1fe0) == 0xc0)) {
            FUN_00055f90(iVar7 + 4,0,6);
            *(ushort *)(iVar7 + 0x20) = *(ushort *)(iVar7 + 0x20) & 0xe01f;
          }
          else {
            FUN_00055f90(iVar7 + 4,0);
          }
        }
        piVar24 = DAT_00159b68;
        if ((short)DAT_00159b68[0xcb] != 0) {
          uVar26 = little_endian_read_16((int)DAT_00159b68 + 0x81,0);
          piVar24 = DAT_00159b68;
          if (uVar22 == (uVar26 & 0xfff)) {
            *(undefined2 *)(DAT_00159b68 + 0xcb) = 0;
            *(undefined2 *)((int)piVar24 + 0x32a) = 0;
          }
        }
        *(undefined4 *)(iVar7 + 0x10) = 10;
      }
      break;
    case '\x06':
      bw_debug(0,"HCI_EVENT_AUTHENTICATION_COMPLETE_EVENT=0x%02x",param_2[2]);
      uVar9 = little_endian_read_16(param_2,3);
      iVar7 = hci_connection_for_handle();
      if (iVar7 == 0) {
        piVar24 = DAT_00159b68;
      }
      else {
        *(ushort *)(iVar7 + 0x20) =
             *(ushort *)(iVar7 + 0x20) & 0xe01f | (ushort)(byte)param_2[2] << 5;
        uVar22 = (uint)(byte)param_2[2];
        if (uVar22 - 5 < 2) {
          hci_drop_link_key_for_bd_addr(iVar7 + 4);
          uVar22 = (uint)(byte)param_2[2];
          if (uVar22 == 6) {
            *(undefined4 *)(iVar7 + 0x10) = 8;
            piVar24 = DAT_00159b68;
            break;
          }
        }
        if ((int)((uint)*(ushort *)(iVar7 + 0x5c) << 0x18) < 0) {
          *(ushort *)(iVar7 + 0x5c) = *(ushort *)(iVar7 + 0x5c) & 0xff7f | 0x10;
          piVar24 = DAT_00159b68;
          *(char *)(iVar7 + 0x5e) = param_2[2];
        }
        else if ((uVar22 == 0) &&
                (iVar23 = gap_security_level_for_link_key_type(*(undefined1 *)(iVar7 + 0x5f)),
                *(int *)(iVar7 + 0x18) <= iVar23)) {
          *(ushort *)(iVar7 + 0x5c) = *(ushort *)(iVar7 + 0x5c) | 0x40;
          piVar24 = DAT_00159b68;
        }
        else {
          uVar13 = 0;
          if ((*(uint *)(iVar7 + 100) & 0x8000) != 0) {
            uVar13 = gap_security_level_for_link_key_type(*(undefined1 *)(iVar7 + 0x5f));
          }
          iVar7 = blueware_create_event
                            (&local_34,BLUEWARE_CORE_GAP_SECURITY_LEVEL_IND_STRUCT,uVar9,uVar13);
          if (iVar7 != 0) {
            hci_emit_event(local_34 & 0xff,0,(int)&local_34 + 1,5);
          }
          piVar24 = DAT_00159b68;
        }
      }
      break;
    case '\a':
      bw_debug(0,"HCI_EVENT_REMOTE_NAME_REQUEST_COMPLETE:0x%02x",param_2[2]);
      reverse_bd_addr(param_2 + 3,&local_3c);
      cVar20 = param_2[2];
      if (cVar20 == '\0') {
        local_50 = param_2 + 9;
        sVar8 = strlen(local_50);
        if (sVar8 < 0x1e) {
          local_54 = sVar8 & 0xff;
        }
        else {
          local_54 = 0x1e;
        }
      }
      else {
        local_54 = 0;
        local_50 = (char *)0x0;
      }
      piVar24 = DAT_00159b68;
      cVar19 = *(char *)((int)DAT_00159b68 + 0x359);
      *(undefined4 *)((int)DAT_00159b68 + 0x42) = 0;
      *(undefined2 *)((int)piVar24 + 0x46) = 0;
      if (cVar19 != '\0') {
        __s1 = piVar24 + 0xe8;
        *(undefined1 *)((int)piVar24 + 0x35b) = 0;
        iVar23 = memcmp(__s1,&local_3c,6);
        iVar7 = 0;
        if (iVar23 != 0) {
          iVar7 = memcmp(piVar24 + 0xf4,&local_3c,6);
          if (iVar7 == 0) {
            iVar7 = 1;
          }
          else {
            iVar7 = memcmp(piVar24 + 0x100,&local_3c,6);
            if (iVar7 == 0) {
              iVar7 = 2;
            }
            else {
              iVar7 = memcmp(piVar24 + 0x10c,&local_3c,6);
              if (iVar7 == 0) {
                iVar7 = 3;
              }
              else {
                iVar7 = memcmp(piVar24 + 0x118,&local_3c,6);
                if (iVar7 == 0) {
                  iVar7 = 4;
                }
                else {
                  iVar7 = memcmp(piVar24 + 0x124,&local_3c,6);
                  if (iVar7 == 0) {
                    iVar7 = 5;
                  }
                  else {
                    iVar7 = memcmp(piVar24 + 0x130,&local_3c,6);
                    if (iVar7 == 0) {
                      iVar7 = 6;
                    }
                    else {
                      iVar7 = memcmp(piVar24 + 0x13c,&local_3c,6);
                      if (iVar7 == 0) {
                        iVar7 = 7;
                      }
                      else {
                        iVar7 = memcmp(piVar24 + 0x148,&local_3c,6);
                        if (iVar7 == 0) {
                          iVar7 = 8;
                        }
                        else {
                          iVar7 = memcmp(piVar24 + 0x154,&local_3c,6);
                          if (iVar7 == 0) {
                            iVar7 = 9;
                          }
                          else {
                            iVar7 = memcmp(piVar24 + 0x160,&local_3c,6);
                            if (iVar7 == 0) {
                              iVar7 = 10;
                            }
                            else {
                              iVar7 = memcmp(piVar24 + 0x16c,&local_3c,6);
                              if (iVar7 == 0) {
                                iVar7 = 0xb;
                              }
                              else {
                                iVar7 = memcmp(piVar24 + 0x178,&local_3c,6);
                                if (iVar7 == 0) {
                                  iVar7 = 0xc;
                                }
                                else {
                                  iVar7 = memcmp(piVar24 + 0x184,&local_3c,6);
                                  if (iVar7 == 0) {
                                    iVar7 = 0xd;
                                  }
                                  else {
                                    iVar7 = memcmp(piVar24 + 400,&local_3c,6);
                                    if (iVar7 == 0) {
                                      iVar7 = 0xe;
                                    }
                                    else {
                                      iVar7 = memcmp(piVar24 + 0x19c,&local_3c,6);
                                      if (iVar7 != 0) goto LAB_0005bb64;
                                      iVar7 = 0xf;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        piVar25 = __s1 + iVar7 * 0xc;
        if (cVar20 == '\0') {
          if (*(char *)((int)piVar25 + 0xf) == '\0') {
            __haystack = piVar25 + 4;
            *(undefined4 *)((int)piVar25 + 0xf) = 0;
            *(undefined4 *)((int)piVar25 + 0x13) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            *(undefined4 *)((int)piVar25 + 0x17) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            *(undefined4 *)((int)piVar25 + 0x1b) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            *(undefined4 *)((int)piVar25 + 0x1e) = 0;
            *(undefined4 *)((int)piVar25 + 0x22) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            *(undefined4 *)((int)piVar25 + 0x26) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            *(undefined4 *)((int)piVar25 + 0x2a) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            *(char *)((int)piVar25 + 0xf) = (char)local_54;
            memcpy(__haystack,local_50,local_54);
            uVar9 = bd_addr_to_str(&local_3c);
            bw_debug(0,"inquiry put name for %s:%s",uVar9,__haystack);
            piVar3 = DAT_00159b68;
            if (*(byte *)(DAT_00159b68 + 0xd8) == 0) {
              bVar2 = false;
            }
            else {
              uVar22 = (uint)*(byte *)((int)piVar25 + 0xf);
              if (((*(byte *)(DAT_00159b68 + 0xd8) == uVar22) && (uVar22 != 0)) &&
                 (iVar7 = memcmp(__haystack,(void *)((int)DAT_00159b68 + 0x361),uVar22), iVar7 == 0)
                 ) {
                bVar2 = true;
              }
              else {
                iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                iVar23 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                iVar17 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                bVar2 = false;
                *__s1 = 0;
                piVar24[0xe9] = iVar7;
                piVar24[0xea] = iVar23;
                piVar24[0xeb] = iVar17;
                piVar24[0xec] = 0;
                piVar24[0xed] = iVar7;
                piVar24[0xee] = iVar23;
                piVar24[0xef] = iVar17;
                piVar24[0xf0] = 0;
                piVar24[0xf1] = iVar7;
                piVar24[0xf2] = iVar23;
                piVar24[0xf3] = iVar17;
              }
            }
            if (*(char *)((int)piVar3 + 0x37f) != '\0') {
              pcVar29 = strstr((char *)__haystack,(char *)(piVar3 + 0xe0));
              if (pcVar29 == (char *)0x0) {
                bVar2 = true;
              }
              else {
                iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                iVar23 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                iVar17 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                *piVar25 = 0;
                piVar25[1] = iVar7;
                piVar25[2] = iVar23;
                piVar25[3] = iVar17;
                *__haystack = 0;
                piVar25[5] = iVar7;
                piVar25[6] = iVar23;
                piVar25[7] = iVar17;
                piVar25[8] = 0;
                piVar25[9] = iVar7;
                piVar25[10] = iVar23;
                piVar25[0xb] = iVar17;
              }
            }
            if (piVar3[0xd7] == 0) {
LAB_0005d606:
              uVar26 = piVar3[0x1a8];
              if (uVar26 != 0) {
                uVar22 = piVar25[2];
LAB_0005d3f2:
                if ((uVar26 & uVar22) == 0) goto LAB_0005d3f8;
                iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                iVar23 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                iVar17 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                *piVar25 = 0;
                piVar25[1] = iVar7;
                piVar25[2] = iVar23;
                piVar25[3] = iVar17;
                *__haystack = 0;
                piVar25[5] = iVar7;
                piVar25[6] = iVar23;
                piVar25[7] = iVar17;
                piVar25[8] = 0;
                piVar25[9] = iVar7;
                piVar25[10] = iVar23;
                piVar25[0xb] = iVar17;
              }
              if (!bVar2) goto LAB_0005ccea;
            }
            else {
              uVar22 = piVar25[2];
              if ((piVar3[0xd7] & uVar22) == 0) {
                iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                iVar23 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                iVar17 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                *piVar25 = 0;
                piVar25[1] = iVar7;
                piVar25[2] = iVar23;
                piVar25[3] = iVar17;
                *__haystack = 0;
                piVar25[5] = iVar7;
                piVar25[6] = iVar23;
                piVar25[7] = iVar17;
                piVar25[8] = 0;
                piVar25[9] = iVar7;
                piVar25[10] = iVar23;
                piVar25[0xb] = iVar17;
                goto LAB_0005d606;
              }
              uVar26 = piVar3[0x1a8];
              if (uVar26 != 0) {
                bVar2 = true;
                goto LAB_0005d3f2;
              }
            }
LAB_0005d3f8:
            puVar14 = (undefined1 *)btMalloc(0xec);
            if (puVar14 != (undefined1 *)0x0) {
              cVar19 = (char)DAT_00159b68[0xd6] + '\x01';
              *(char *)(DAT_00159b68 + 0xd6) = cVar19;
              iVar7 = blueware_create_event
                                (puVar14,BLUEWARE_INQURIY_SCAN_RESULT_IND_STRUCT,cVar19,
                                 *(undefined1 *)((int)piVar25 + 0xe),&local_3c,
                                 *(undefined1 *)((int)piVar25 + 0xd),piVar25[2],
                                 (undefined4 *)((int)piVar25 + 0xf));
              if (iVar7 != 0) {
                (*blueware_evt_cb)(*puVar14,puVar14 + 1,0xeb);
                btFree(puVar14);
              }
            }
          }
        }
        else {
          *(undefined1 *)((int)piVar25 + 0xf) = 0xff;
          uVar9 = bd_addr_to_str(&local_3c);
          bw_debug(0,"inquiry put name for %s,failed:0x%02x",uVar9,cVar20);
        }
LAB_0005ccea:
        FUN_00059a90(cVar20);
        piVar24 = DAT_00159b68;
      }
LAB_0005bb64:
      if (param_2[2] == '\0') {
        (**(code **)(piVar24[2] + 0x18))(&local_3c,param_2 + 9);
        iVar7 = hci_connection_for_bd_addr_and_type(&local_3c,0xff);
        if (local_54 == 0 || iVar7 == 0) {
          piVar24 = DAT_00159b68;
        }
        else {
          memcpy((void *)(iVar7 + 0x24),local_50,local_54);
          *(undefined1 *)(iVar7 + local_54 + 0x24) = 0;
          piVar24 = DAT_00159b68;
        }
      }
      break;
    case '\b':
      uVar9 = little_endian_read_16(param_2,3);
      iVar7 = hci_connection_for_handle();
      if (iVar7 == 0) {
        piVar24 = DAT_00159b68;
      }
      else {
        bw_debug(0,"HCI_EVENT_ENCRYPTION_CHANGE status:%02X,ecryp:%02X,addr type %02x",param_2[2],
                 param_2[5],*(undefined4 *)(iVar7 + 0xc));
        if (param_2[2] == '\0') {
          if (param_2[5] == '\0') {
            uVar22 = *(uint *)(iVar7 + 100) & 0xffff7fff;
            *(uint *)(iVar7 + 100) = uVar22;
          }
          else {
            uVar22 = *(uint *)(iVar7 + 100) | 0x8000;
            *(uint *)(iVar7 + 100) = uVar22;
            if (*(uint *)(iVar7 + 0xc) < 2) {
              puVar14 = (undefined1 *)btMalloc(6);
              if ((puVar14 != (undefined1 *)0x0) &&
                 (iVar23 = blueware_create_event
                                     (puVar14,BLUEWARE_HCI_ENCRYPTION_CHANGED_IND_STRUCT,param_2[5],
                                      uVar9), iVar23 != 0)) {
                (*blueware_evt_cb)(*puVar14,puVar14 + 1,5);
                btFree(puVar14);
              }
              goto LAB_0005cdaa;
            }
          }
        }
        else {
LAB_0005cdaa:
          uVar22 = *(uint *)(iVar7 + 100);
        }
        uVar13 = 0;
        if ((uVar22 & 0x8000) != 0) {
          uVar13 = gap_security_level_for_link_key_type(*(undefined1 *)(iVar7 + 0x5f));
        }
        iVar7 = blueware_create_event
                          (&local_34,BLUEWARE_CORE_GAP_SECURITY_LEVEL_IND_STRUCT,uVar9,uVar13);
        if (iVar7 != 0) {
          hci_emit_event(local_34 & 0xff,0,(int)&local_34 + 1,5);
        }
        piVar24 = DAT_00159b68;
      }
      break;
    default:
switchD_0005afe4_caseD_9:
      break;
    case '\v':
      little_endian_read_16(param_2,3);
      iVar7 = hci_connection_for_handle();
      if (iVar7 == 0) {
        piVar24 = DAT_00159b68;
      }
      else {
        if (param_2[2] == '\0') {
          if ((int)((uint)(byte)param_2[0xb] << 0x1c) < 0) {
            *(ushort *)(iVar7 + 0x5c) = *(ushort *)(iVar7 + 0x5c) | 4;
          }
          if (param_2[8] < '\0') {
            *(undefined1 *)(iVar7 + 0x60) = 1;
          }
        }
        uVar28 = *(ushort *)(iVar7 + 0x5c);
        *(ushort *)(iVar7 + 0x5c) = uVar28 | 2;
        if ((int)((uint)uVar28 << 0x18) < 0) {
          *(ushort *)(iVar7 + 0x5c) = uVar28 | 0x22;
          piVar24 = DAT_00159b68;
        }
        else {
          piVar24 = DAT_00159b68;
        }
      }
      break;
    case '\f':
      puVar14 = (undefined1 *)btMalloc(5);
      if (puVar14 == (undefined1 *)0x0) {
        piVar24 = DAT_00159b68;
      }
      else {
        iVar7 = blueware_create_event
                          (puVar14,BLUEWARE_HCI_REMOTE_VERSION_IND_STRUCT,param_2[2],param_2[5]);
        if (iVar7 == 0) {
          piVar24 = DAT_00159b68;
        }
        else {
          (*blueware_evt_cb)(*puVar14,puVar14 + 1,4);
          btFree(puVar14);
          piVar24 = DAT_00159b68;
        }
      }
      break;
    case '\x0e':
      FUN_00059bd0(param_2,param_3);
      piVar24 = DAT_00159b68;
      break;
    case '\x0f':
      cVar20 = param_2[3];
      *(char *)(DAT_00159b68 + 0xcd) = cVar20;
      if (cVar20 != '\0') {
        libMessageCancel(&LAB_00055ef0_1,0);
      }
      if (param_2[2] != '\0') {
        iVar7 = little_endian_read_16(param_2,4);
        uVar4 = little_endian_read_16(param_2,4);
        bw_debug(0,"HCI-CMD-FAILED:OGF:%02x OCF:%02x,REASON:%02x",iVar7 >> 10,uVar4,param_2[2]);
      }
      if (*param_2 == '\x0f') {
        iVar7 = little_endian_read_16(param_2,4);
        if (iVar7 == 0x401) {
          if (param_2[2] == '\0') {
            piVar24 = DAT_00159b68;
          }
          else {
            FUN_00059a90();
            piVar24 = DAT_00159b68;
          }
        }
        else {
          if (*param_2 != '\x0f') goto LAB_0005be88;
          iVar7 = little_endian_read_16(param_2,4);
          if (iVar7 != 0x405) {
            if (*param_2 != '\x0f') goto LAB_0005be88;
            iVar7 = little_endian_read_16(param_2,4);
            if (iVar7 != 0x200d) {
              if (*param_2 != '\x0f') goto LAB_0005be88;
              iVar7 = little_endian_read_16(param_2,4);
              if (iVar7 != 0x2043) {
                if (*param_2 == '\x0f') {
                  iVar7 = little_endian_read_16(param_2,4);
                  if ((iVar7 == 0x406) && (param_2[2] == '\x02')) {
                    linked_list_iterator_init(&local_34,DAT_00159b68 + 0x1f);
                    while (iVar7 = linked_list_iterator_has_next(&local_34), iVar7 != 0) {
                      iVar7 = linked_list_iterator_next(&local_34);
                      if (*(int *)(iVar7 + 0x10) == 1) {
                        FUN_000564d0(iVar7,param_2[2]);
                      }
                    }
                    piVar24 = DAT_00159b68;
                  }
                  else {
                    piVar24 = DAT_00159b68;
                  }
                }
                else {
                  piVar24 = DAT_00159b68;
                }
                break;
              }
            }
          }
          iVar23 = hci_connection_for_bd_addr_and_type(DAT_00159b68 + 0x1ad,DAT_00159b68[0x1af]);
          piVar24 = DAT_00159b68;
          iVar17 = DAT_00159b68[0x1ad];
          iVar7 = DAT_00159b68[0x1ae];
          DAT_00159b68[0x1ad] = 0;
          piVar24[0x1b0] = iVar17;
          *(short *)(piVar24 + 0x1b1) = (short)iVar7;
          *(undefined2 *)(piVar24 + 0x1ae) = 0;
          piVar24[0x1b2] = piVar24[0x1af];
          piVar24[0x1af] = 0xfe;
          if ((iVar23 != 0) && (param_2[2] != '\0')) {
            FUN_000564d0();
            piVar24 = DAT_00159b68;
          }
        }
      }
      else {
LAB_0005be88:
        piVar24 = DAT_00159b68;
      }
      break;
    case '\x10':
      if ((code *)DAT_00159b68[8] != (code *)0x0) {
        (*(code *)DAT_00159b68[8])();
        piVar24 = DAT_00159b68;
        break;
      }
LAB_0005b570:
      if (DAT_00159b68[0x1c] == 1) {
        if (cVar20 == -1) {
          bVar2 = false;
          goto LAB_0005bff4;
        }
        goto LAB_0005b580;
      }
      goto LAB_0005af9c;
    case '\x12':
      reverse_bd_addr(param_2 + 3,&local_3c);
      uVar9 = bd_addr_to_str(&local_3c);
      bw_debug(0,"HCI_EVENT_ROLE_CHANGE,addr:%s,status:%02X,role:%u",uVar9,param_2[2],param_2[9]);
      if (param_2[2] == '\0') {
        iVar7 = hci_connection_for_bd_addr_and_type(&local_3c,0xff);
        if (iVar7 == 0) {
          piVar24 = DAT_00159b68;
        }
        else {
          *(byte *)(iVar7 + 0x20) = *(byte *)(iVar7 + 0x20) & 0xfe | param_2[9] & 1U;
          puVar14 = (undefined1 *)btMalloc(10);
          if ((puVar14 != (undefined1 *)0x0) &&
             (iVar23 = blueware_create_event
                                 (puVar14,BLUEWARE_HCI_ROLE_CHANGED_IND_STRUCT,&local_3c,param_2[9])
             , iVar23 != 0)) {
            (*blueware_evt_cb)(*puVar14,puVar14 + 1,9);
            btFree(puVar14);
          }
          if ((int)((uint)*(byte *)(iVar7 + 0x20) << 0x1f) < 0) {
            piVar24 = DAT_00159b68;
          }
          else {
            *(uint *)(iVar7 + 0x1c) = *(uint *)(iVar7 + 0x1c) | 8;
            piVar24 = DAT_00159b68;
          }
        }
      }
      else {
        piVar24 = DAT_00159b68;
      }
      break;
    case '\x13':
      uVar28 = 0;
      local_50 = (char *)0x0;
      local_54 = 0;
      iVar7 = 0;
      linked_list_iterator_init(&local_34,DAT_00159b68 + 0x1f);
LAB_0005b816:
      iVar23 = linked_list_iterator_has_next(&local_34);
      if (iVar23 != 0) {
        while (iVar23 = linked_list_iterator_next(&local_34), *(int *)(iVar23 + 0x10) == 7) {
          uVar22 = *(uint *)(iVar23 + 0xc);
          if (uVar22 == 0xfe) {
            local_54 = local_54 + 1;
            break;
          }
          if (0xfe < uVar22) {
            if (uVar22 == 0xff) {
              iVar7 = iVar7 + 1;
            }
            break;
          }
          if (3 < uVar22) break;
          uVar28 = *(ushort *)(iVar23 + 10);
          local_50 = (char *)((int)local_50 + 1);
          iVar23 = linked_list_iterator_has_next(&local_34);
          if (iVar23 == 0) goto LAB_0005b85a;
        }
        goto LAB_0005b816;
      }
LAB_0005b85a:
      iVar23 = 0;
      if (param_2[2] != '\0') {
        if (local_50 == (char *)0x0 || (iVar7 == 0 || local_54 == 0)) {
          iVar7 = 3;
          do {
            uVar22 = little_endian_read_16(param_2,iVar7);
            iVar17 = iVar7 + 2;
            iVar7 = iVar7 + 4;
            uVar26 = little_endian_read_16(param_2,iVar17);
            iVar17 = hci_connection_for_handle(uVar22 & 0xfff);
            if (iVar17 != 0) {
              if (*(int *)(iVar17 + 0xc) == 0xfe) {
                cVar20 = '\0';
                if (uVar26 <= *(byte *)(iVar17 + 0x15)) {
                  cVar20 = *(byte *)(iVar17 + 0x15) - (char)uVar26;
                }
                *(char *)(iVar17 + 0x15) = cVar20;
                FUN_00056838();
              }
              else if (*(byte *)(iVar17 + 0x14) < uVar26) {
                *(undefined1 *)(iVar17 + 0x14) = 0;
              }
              else {
                *(byte *)(iVar17 + 0x14) = *(byte *)(iVar17 + 0x14) - (char)uVar26;
              }
            }
            iVar23 = iVar23 + 1;
          } while (iVar23 < (int)(uint)(byte)param_2[2]);
        }
        else {
          iVar17 = 3;
          do {
            uVar6 = little_endian_read_16(param_2,iVar17);
            iVar18 = iVar17 + 2;
            iVar17 = iVar17 + 4;
            iVar18 = little_endian_read_16(param_2,iVar18);
            uVar21 = uVar6 & 0xfff;
            if ((uVar6 & 0xfff) == 0) {
              bw_debug(0,"invalid hdl for cmd compl,connections[BR:%d][SCO:%d][BLE:%d]",iVar7,
                       local_54,local_50);
              uVar21 = uVar28;
            }
            iVar16 = hci_connection_for_handle(uVar21);
            if (iVar16 != 0) {
              if (*(int *)(iVar16 + 0xc) == 0xfe) {
                if ((int)(uint)*(byte *)(iVar16 + 0x15) < iVar18) {
                  cVar20 = '\0';
                }
                else {
                  cVar20 = *(byte *)(iVar16 + 0x15) - (char)iVar18;
                }
                *(char *)(iVar16 + 0x15) = cVar20;
                FUN_00056838();
              }
              else {
                if ((int)(uint)*(byte *)(iVar16 + 0x14) < iVar18) {
                  cVar20 = '\0';
                }
                else {
                  cVar20 = *(byte *)(iVar16 + 0x14) - (char)iVar18;
                }
                *(char *)(iVar16 + 0x14) = cVar20;
              }
            }
            iVar23 = iVar23 + 1;
          } while (iVar23 < (int)(uint)(byte)param_2[2]);
        }
      }
      piVar24 = DAT_00159b68;
      break;
    case '\x14':
      little_endian_read_16(param_2,3);
      iVar7 = hci_connection_for_handle();
      if (iVar7 != 0) {
        return;
      }
      piVar24 = DAT_00159b68;
      break;
    case '\x16':
      pcVar29 = param_2 + 2;
      reverse_bd_addr(pcVar29,&local_34);
      iVar7 = hci_connection_for_bd_addr_and_type(&local_34,0xff);
      if (iVar7 != 0) {
        *(uint *)(iVar7 + 100) = *(uint *)(iVar7 + 100) | 0x2000;
        uVar9 = run_loop_get_time_stamp();
        *(undefined4 *)(iVar7 + 0x6c) = uVar9;
      }
      if (-1 < (char)DAT_00159b68[0x16]) {
        reverse_bd_addr(pcVar29,&local_34);
        iVar7 = hci_connection_for_bd_addr_and_type(&local_34,0xff);
        if (iVar7 != 0) {
          *(uint *)(iVar7 + 100) = *(uint *)(iVar7 + 100) | 0x40;
          uVar9 = run_loop_get_time_stamp();
          *(undefined4 *)(iVar7 + 0x6c) = uVar9;
        }
        goto LAB_0005afbe;
      }
      reverse_bd_addr(pcVar29,&local_3c);
      if (DAT_00159b68[2] != 0) {
        (**(code **)(DAT_00159b68[2] + 0x10))(&local_3c);
      }
      puVar14 = (undefined1 *)btMalloc(9);
      if (puVar14 == (undefined1 *)0x0) {
        piVar24 = DAT_00159b68;
      }
      else {
        iVar7 = blueware_create_event(puVar14,BLUEWARE_GAP_PIN_CODE_REQUEST_IND_STRUCT,&local_3c);
        if (iVar7 == 0) {
          piVar24 = DAT_00159b68;
        }
        else {
          (*blueware_evt_cb)(*puVar14,puVar14 + 1,8);
          btFree(puVar14);
          piVar24 = DAT_00159b68;
        }
      }
      break;
    case '\x17':
      reverse_bd_addr(param_2 + 2,&local_34);
      iVar7 = hci_connection_for_bd_addr_and_type(&local_34,0xff);
      if (iVar7 != 0) {
        *(uint *)(iVar7 + 100) = *(uint *)(iVar7 + 100) | 1;
        uVar9 = run_loop_get_time_stamp();
        *(undefined4 *)(iVar7 + 0x6c) = uVar9;
      }
      if ((-1 < (char)DAT_00159b68[0x16]) || (piVar24 = DAT_00159b68, DAT_00159b68[2] != 0)) {
        reverse_bd_addr(param_2 + 2,&local_34);
        iVar7 = hci_connection_for_bd_addr_and_type(&local_34,0xff);
        if (iVar7 != 0) {
          *(uint *)(iVar7 + 100) = *(uint *)(iVar7 + 100) | 2;
          uVar9 = run_loop_get_time_stamp();
          *(undefined4 *)(iVar7 + 0x6c) = uVar9;
        }
        goto LAB_0005afbe;
      }
      break;
    case '\x18':
      reverse_bd_addr(param_2 + 2,&local_3c);
      iVar7 = hci_connection_for_bd_addr_and_type(&local_3c,0xff);
      if (iVar7 == 0) {
        piVar24 = DAT_00159b68;
      }
      else {
        libMessageCancel(&LAB_000592a0_1,iVar7);
        piVar24 = DAT_00159b68;
        *(uint *)(iVar7 + 100) = *(uint *)(iVar7 + 100) | 0x10;
        if (param_2[0x18] != '\x06') {
          *(char *)(iVar7 + 0x5f) = param_2[0x18];
        }
        iVar23 = piVar24[2];
        if (iVar23 != 0) {
          (**(code **)(iVar23 + 0xc))(&local_3c,param_2 + 8,*(undefined1 *)(iVar7 + 0x5f));
          puVar14 = (undefined1 *)btMalloc(10);
          if ((puVar14 == (undefined1 *)0x0) ||
             (iVar7 = blueware_create_event
                                (puVar14,BLUEWARE_GAP_SIMPLE_PAIR_RESULT_IND_STRUCT,0,&local_3c),
             iVar7 == 0)) goto LAB_0005c194;
          (*blueware_evt_cb)(*puVar14,puVar14 + 1,9);
          btFree(puVar14);
          piVar24 = DAT_00159b68;
        }
      }
      break;
    case '!':
      cVar20 = param_2[2];
      uVar9 = little_endian_read_16(param_2,3);
      if (param_2[6] == '\0') {
        pcVar29 = "out";
      }
      else {
        pcVar29 = "in";
      }
      cVar19 = param_2[7];
      uVar13 = little_endian_read_32(param_2,8);
      uVar10 = little_endian_read_32(param_2,0xc);
      uVar11 = little_endian_read_32(param_2,0x10);
      uVar12 = little_endian_read_32(param_2,0x14);
      bw_debug(0,
               "HCI_FLOW,status:%x,handle:%x,dir:%s,type:%x,token_rate:%d,bucket:%d,peak:%d,latency:%d"
               ,cVar20,uVar9,pcVar29,cVar19,uVar13,uVar10,uVar11,uVar12);
      piVar24 = DAT_00159b68;
      break;
    case ',':
      reverse_bd_addr(param_2 + 5,&local_3c);
      if (param_2[2] == '\0') {
        pvVar15 = (void *)hci_connection_for_bd_addr_and_type(&local_3c,0xfe);
        if (pvVar15 == (void *)0x0) {
          pvVar15 = (void *)btMalloc(0x344);
          if (pvVar15 == (void *)0x0) {
            piVar24 = DAT_00159b68;
            break;
          }
          memset(pvVar15,0,0x344);
          *(undefined4 *)((int)pvVar15 + 0xc) = 0xfe;
          *(undefined4 *)((int)pvVar15 + 4) = local_3c;
          *(undefined2 *)((int)pvVar15 + 10) = 0xffff;
          *(undefined4 *)((int)pvVar15 + 100) = 0;
          *(undefined2 *)((int)pvVar15 + 0x5c) = 0;
          *(undefined4 *)((int)pvVar15 + 0x18) = 0;
          *(undefined2 *)((int)pvVar15 + 8) = local_38;
          uVar9 = run_loop_get_time_stamp();
          *(undefined4 *)((int)pvVar15 + 0x324) = 0;
          *(undefined2 *)((int)pvVar15 + 0x14) = 0;
          *(undefined4 *)((int)pvVar15 + 0x6c) = uVar9;
          linked_list_add(DAT_00159b68 + 0x1f,pvVar15);
        }
        *(undefined4 *)((int)pvVar15 + 0x10) = 7;
        uVar5 = little_endian_read_16(param_2,3);
        piVar24 = DAT_00159b68;
        *(undefined2 *)((int)pvVar15 + 10) = uVar5;
      }
      else {
        piVar24 = DAT_00159b68;
      }
      break;
    case '1':
      reverse_bd_addr(param_2 + 2,&local_34);
      iVar7 = hci_connection_for_bd_addr_and_type(&local_34,0xff);
      if (iVar7 != 0) {
        *(uint *)(iVar7 + 100) = *(uint *)(iVar7 + 100) | 0x80;
        uVar9 = run_loop_get_time_stamp();
        *(undefined4 *)(iVar7 + 0x6c) = uVar9;
      }
      reverse_bd_addr(param_2 + 2,&local_34);
      iVar7 = hci_connection_for_bd_addr_and_type(&local_34,0xff);
      if (iVar7 != 0) {
        *(uint *)(iVar7 + 100) = *(uint *)(iVar7 + 100) | 0x100;
        uVar9 = run_loop_get_time_stamp();
        *(undefined4 *)(iVar7 + 0x6c) = uVar9;
      }
      piVar24 = DAT_00159b68;
      break;
    case '2':
      if (param_2[8] == '\x02') {
        if ((*(byte *)(DAT_00159b68 + 0x16) & 6) != 6) goto LAB_0005b570;
        *(byte *)(DAT_00159b68 + 0x16) = *(byte *)(DAT_00159b68 + 0x16) & 0xf9 | 2;
        break;
      }
      if (DAT_00159b68[0x1c] != 1) goto LAB_0005af9c;
      goto LAB_0005bfde;
    case '3':
      pcVar29 = param_2 + 2;
      reverse_bd_addr(pcVar29,&local_3c);
      bw_debug(0,"HCI_EVENT_USER_CONFIRMATION_REQUEST");
      reverse_bd_addr(pcVar29,&local_34);
      iVar7 = hci_connection_for_bd_addr_and_type(&local_34,0xff);
      if (iVar7 != 0) {
        *(uint *)(iVar7 + 100) = *(uint *)(iVar7 + 100) | 0x4000;
        uVar9 = run_loop_get_time_stamp();
        *(undefined4 *)(iVar7 + 0x6c) = uVar9;
      }
      puVar14 = (undefined1 *)btMalloc(0xd);
      if (puVar14 != (undefined1 *)0x0) {
        uVar9 = little_endian_read_32(param_2,8);
        iVar7 = blueware_create_event
                          (puVar14,BLUEWARE_GAP_PAIR_USER_CONFIRM_REQ_IND_STRUCT,&local_3c,uVar9);
        if (iVar7 != 0) {
          (*blueware_evt_cb)(*puVar14,puVar14 + 1,0xc);
          btFree(puVar14);
        }
      }
      if (-1 < (int)((uint)*(byte *)(DAT_00159b68 + 0x16) << 0x19)) {
        iVar7 = hci_connection_for_bd_addr_and_type(&local_3c,0xff);
        if (iVar7 != 0) {
          libMessageSendLater(&LAB_000592a0_1,iVar7,30000);
        }
        goto LAB_0005b7cc;
      }
      reverse_bd_addr(pcVar29,&local_34);
      iVar7 = hci_connection_for_bd_addr_and_type(&local_34,0xff);
      if (iVar7 != 0) {
        *(uint *)(iVar7 + 100) = *(uint *)(iVar7 + 100) | 0x200;
        uVar9 = run_loop_get_time_stamp();
        *(undefined4 *)(iVar7 + 0x6c) = uVar9;
      }
      piVar24 = DAT_00159b68;
      break;
    case '4':
      pcVar29 = param_2 + 2;
      reverse_bd_addr(pcVar29,&local_3c);
      bw_debug(0,"HCI_EVENT_USER_PASSKEY_REQUEST");
      reverse_bd_addr(pcVar29,&local_34);
      iVar7 = hci_connection_for_bd_addr_and_type(&local_34,0xff);
      if (iVar7 != 0) {
        *(uint *)(iVar7 + 100) = *(uint *)(iVar7 + 100) | 0x4000;
        uVar9 = run_loop_get_time_stamp();
        *(undefined4 *)(iVar7 + 0x6c) = uVar9;
      }
      puVar14 = (undefined1 *)btMalloc(0xd);
      if ((puVar14 != (undefined1 *)0x0) &&
         (iVar7 = blueware_create_event
                            (puVar14,BLUEWARE_GAP_PAIR_USER_CONFIRM_REQ_IND_STRUCT,&local_3c,
                             0xffffffff), iVar7 != 0)) {
        (*blueware_evt_cb)(*puVar14,puVar14 + 1,0xc);
        btFree(puVar14);
      }
      if ((int)((uint)*(byte *)(DAT_00159b68 + 0x16) << 0x19) < 0) {
        reverse_bd_addr(pcVar29,&local_34);
        iVar7 = hci_connection_for_bd_addr_and_type(&local_34,0xff);
        if (iVar7 != 0) {
          *(uint *)(iVar7 + 100) = *(uint *)(iVar7 + 100) | 0x400;
          uVar9 = run_loop_get_time_stamp();
          *(undefined4 *)(iVar7 + 0x6c) = uVar9;
        }
        piVar24 = DAT_00159b68;
      }
      else {
        iVar7 = hci_connection_for_bd_addr_and_type(&local_3c,0xff);
        if (iVar7 == 0) {
LAB_0005c194:
          piVar24 = DAT_00159b68;
        }
        else {
          libMessageSendLater(&LAB_000592a0_1,iVar7,30000);
          piVar24 = DAT_00159b68;
        }
      }
      break;
    case '6':
      bw_debug(0,"HCI_EVENT_SIMPLE_PAIRING_COMPLETE=0x%x",param_2[2]);
      reverse_bd_addr(param_2 + 3,&local_3c);
      iVar7 = hci_connection_for_bd_addr_and_type(&local_3c,0xff);
      if (iVar7 != 0) {
        libMessageCancel(&LAB_000592a0_1,iVar7);
      }
      if (param_2[2] != '\0') {
        puVar14 = (undefined1 *)btMalloc(10);
        if ((puVar14 != (undefined1 *)0x0) &&
           (iVar7 = blueware_create_event
                              (puVar14,BLUEWARE_GAP_SIMPLE_PAIR_RESULT_IND_STRUCT,param_2[2],
                               &local_3c), iVar7 != 0)) {
          (*blueware_evt_cb)(*puVar14,puVar14 + 1,9);
          btFree(puVar14);
        }
        lib_gap_disconnect_by_address(0xff,&local_3c);
        FUN_00058010();
        return;
      }
      piVar24 = DAT_00159b68;
      break;
    case ';':
      reverse_bd_addr(param_2 + 2,&local_3c);
      uVar9 = bd_addr_to_str(&local_3c);
      uVar13 = little_endian_read_32(param_2,8);
      bw_debug(0,"HCI_EVENT_USR_PASSKEY_NOTIFICATION=%s,%06d",uVar9,uVar13);
      puVar14 = (undefined1 *)btMalloc(0xd);
      if (puVar14 == (undefined1 *)0x0) {
        piVar24 = DAT_00159b68;
      }
      else {
        uVar9 = little_endian_read_32(param_2,8);
        iVar7 = blueware_create_event
                          (puVar14,BLUEWARE_GAP_PAIR_PASSKEY_NOTIFICATION_ID_STRUCT,&local_3c,uVar9)
        ;
        if (iVar7 == 0) {
          piVar24 = DAT_00159b68;
        }
        else {
          (*blueware_evt_cb)(*puVar14,puVar14 + 1,0xc);
          btFree(puVar14);
          piVar24 = DAT_00159b68;
        }
      }
      break;
    case '>':
      switch(param_2[2]) {
      case '\x01':
      case '\n':
        reverse_bd_addr(param_2 + 8,&local_3c);
        bVar1 = param_2[7];
        pvVar15 = (void *)hci_connection_for_bd_addr_and_type(&local_3c,(uint)bVar1);
        if (param_2[3] == '\0') {
          if (pvVar15 == (void *)0x0) {
            pvVar15 = (void *)btMalloc(0x344);
            if (pvVar15 == (void *)0x0) {
              piVar24 = DAT_00159b68;
              break;
            }
            memset(pvVar15,0,0x344);
            *(uint *)((int)pvVar15 + 0xc) = (uint)bVar1;
            *(undefined2 *)((int)pvVar15 + 10) = 0xffff;
            *(undefined4 *)((int)pvVar15 + 4) = local_3c;
            *(undefined4 *)((int)pvVar15 + 100) = 0;
            *(undefined2 *)((int)pvVar15 + 0x5c) = 0;
            *(undefined4 *)((int)pvVar15 + 0x18) = 0;
            *(undefined2 *)((int)pvVar15 + 8) = local_38;
            uVar9 = run_loop_get_time_stamp();
            *(undefined4 *)((int)pvVar15 + 0x324) = 0;
            *(undefined2 *)((int)pvVar15 + 0x14) = 0;
            *(undefined4 *)((int)pvVar15 + 0x6c) = uVar9;
            linked_list_add(DAT_00159b68 + 0x1f,pvVar15);
          }
          *(undefined4 *)((int)pvVar15 + 0x10) = 7;
          *(byte *)((int)pvVar15 + 0x20) = *(byte *)((int)pvVar15 + 0x20) & 0xfe | param_2[6] & 1U;
          uVar5 = little_endian_read_16(param_2,4);
          *(undefined2 *)((int)pvVar15 + 10) = uVar5;
          FUN_00055f20();
          piVar24 = DAT_00159b68;
        }
        else if (pvVar15 == (void *)0x0) {
          if (param_2[3] == '\x02') {
            iVar7 = hci_le_connecting_connection();
            if (iVar7 == 0) {
              piVar24 = DAT_00159b68;
            }
            else {
              uVar9 = bd_addr_to_str(iVar7 + 4);
              bw_debug(0,"remove le conn:%s",uVar9);
              linked_list_remove(DAT_00159b68 + 0x1f,iVar7);
              btFree(iVar7);
              piVar24 = DAT_00159b68;
            }
          }
          else {
            piVar24 = DAT_00159b68;
          }
        }
        else {
          linked_list_remove(DAT_00159b68 + 0x1f,pvVar15);
          btFree(pvVar15);
          piVar24 = DAT_00159b68;
        }
        break;
      case '\x02':
      case '\r':
        FUN_0005a484(param_2,param_3);
        piVar24 = DAT_00159b68;
        break;
      case '\x03':
        puVar14 = (undefined1 *)btMalloc(0xc);
        if (puVar14 == (undefined1 *)0x0) {
          piVar24 = DAT_00159b68;
        }
        else {
          cVar20 = param_2[3];
          uVar9 = little_endian_read_16(param_2,4);
          uVar13 = little_endian_read_16(param_2,6);
          uVar10 = little_endian_read_16(param_2,8);
          uVar11 = little_endian_read_16(param_2,10);
          iVar7 = blueware_create_event
                            (puVar14,BLUEWARE_GAP_LE_CONN_UPDATE_RESULT_IND_STRUCT,cVar20,uVar9,
                             uVar13,uVar10,uVar11);
          if (iVar7 == 0) {
            piVar24 = DAT_00159b68;
          }
          else {
            (*blueware_evt_cb)(*puVar14,puVar14 + 1,0xb);
            btFree(puVar14);
            piVar24 = DAT_00159b68;
          }
        }
        break;
      default:
        goto switchD_0005afe4_caseD_9;
      case '\x06':
        uVar9 = little_endian_read_16(param_2,5);
        uVar13 = little_endian_read_16(param_2,7);
        uVar10 = little_endian_read_16(param_2,9);
        uVar11 = little_endian_read_16(param_2,0xb);
        bw_debug(0,"LE_REMOTE_CONNECTION_PARAMETER_REQUEST interval:%d %d,latency:%d,timeout:%d",
                 uVar9,uVar13,uVar10,uVar11);
        little_endian_read_16(param_2,3);
        iVar7 = hci_connection_for_handle();
        if (iVar7 == 0) {
          piVar24 = DAT_00159b68;
        }
        else {
          *(undefined4 *)(iVar7 + 0x328) = 5;
          piVar24 = DAT_00159b68;
          *(ulonglong *)(iVar7 + 0x32e) =
               CONCAT26((short)uVar11,CONCAT24((short)uVar10,CONCAT22((short)uVar13,(short)uVar9)));
        }
      }
      break;
    case '`':
      if (*(int *)(DAT_00159b68[1] + 0x14) == 0) {
        return;
      }
      if ((short)DAT_00159b68[0xcb] != 0) goto LAB_0005b570;
      hci_release_packet_buffer();
      FUN_00056838();
      piVar24 = DAT_00159b68;
      break;
    case -1:
      iVar7 = get_bt_nvm_database();
      piVar24 = DAT_00159b68;
      if (((*(ushort *)(iVar7 + 200) & 0x2005) != 0) &&
         (*(code **)(*DAT_00159b68 + 0x18) != (code *)0x0)) {
        (**(code **)(*DAT_00159b68 + 0x18))(param_2,param_3);
        piVar24 = DAT_00159b68;
      }
    }
    if (piVar24[0x1c] != 1) goto LAB_0005af9c;
    cVar20 = *param_2;
    if (cVar20 == '\x0e') {
      uVar22 = little_endian_read_16(param_2,3);
      cVar20 = *param_2;
      bVar2 = *(ushort *)(DAT_00159b68 + 0x1e) == uVar22;
    }
    else {
LAB_0005bfde:
      bVar2 = false;
    }
    if (cVar20 != '\x0f') {
LAB_0005bfe6:
      if (cVar20 == -1) {
LAB_0005bff4:
        iVar7 = get_bt_nvm_database();
        if ((*(ushort *)(iVar7 + 200) & 0x2005) != 0) goto LAB_0005c004;
      }
      if (bVar2) goto LAB_0005c004;
      cVar20 = *param_2;
LAB_0005b580:
      if (cVar20 == '\x0e') {
        iVar7 = DAT_00159b68[0x1d];
        if (iVar7 == 5) {
          iVar7 = little_endian_read_16(param_2,3);
          if (iVar7 == 0xc03) {
            DAT_00159b68[0x1d] = 4;
          }
          else if (*param_2 == '\x0e') {
            iVar7 = DAT_00159b68[0x1d];
            goto LAB_0005b596;
          }
        }
        else {
LAB_0005b596:
          if ((iVar7 == 0xe) && (iVar7 = little_endian_read_16(param_2,3), iVar7 == 0xc03)) {
            DAT_00159b68[0x1d] = 0xd;
          }
        }
      }
      goto LAB_0005af9c;
    }
    cVar20 = param_2[2];
    uVar22 = little_endian_read_16(param_2,4);
    if (cVar20 == '\0' || *(ushort *)(DAT_00159b68 + 0x1e) != uVar22) {
      cVar20 = *param_2;
      goto LAB_0005bfe6;
    }
    if (*param_2 == -1) {
      get_bt_nvm_database();
    }
LAB_0005c004:
    piVar24 = DAT_00159b68;
    if (DAT_00159b68[0x1d] == 0) {
      DAT_00159b68[0x1d] = 1;
    }
    else if (DAT_00159b68[0x1d] == 10) {
      DAT_00159b68[0x1d] = 0xb;
    }
    if ((*piVar24 == 0) || (*(int *)(*piVar24 + 0xc) == 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = false;
      if (*(int *)(piVar24[1] + 0x1c) != 0) {
        bVar2 = true;
      }
    }
    iVar7 = mem_is_zero(piVar24 + 0xf,6);
    piVar24 = DAT_00159b68;
    if ((((iVar7 == 0) && (iVar7 = memcmp(DAT_00159b68 + 0xf,&DAT_000931d8,6), iVar7 != 0)) &&
        (*piVar24 != 0)) && (*(int *)(*piVar24 + 0x10) != 0)) {
      iVar7 = piVar24[0x1d];
      switch(iVar7) {
      case 0:
        goto switchD_0005c07c_caseD_0;
      case 1:
        goto switchD_0005c07c_caseD_1;
      default:
        goto switchD_0005c07c_caseD_2;
      case 5:
        goto switchD_0005c07c_caseD_5;
      case 7:
        goto switchD_0005c07c_caseD_7;
      case 9:
        goto switchD_0005c07c_caseD_9;
      case 0xb:
        goto switchD_0005c07c_caseD_b;
      case 0xe:
        iVar7 = 0xf;
        goto LAB_0005c5c4;
      case 0x12:
        goto switchD_0005c07c_caseD_12;
      case 0x18:
        goto switchD_0005c07c_caseD_18;
      case 0x34:
        goto switchD_0005c07c_caseD_34;
      case 0x3c:
        goto switchD_0005c07c_caseD_3c;
      case 0x3e:
        goto switchD_0005c07c_caseD_3e;
      }
    }
    break;
  default:
    goto switchD_0005af7a_caseD_5;
  }
  iVar7 = piVar24[0x1d];
  switch(iVar7) {
  case 0:
switchD_0005c07c_caseD_0:
    piVar24[0x1d] = 1;
  case 1:
switchD_0005c07c_caseD_1:
    libMessageCancel(&LAB_000591c8_1,0);
    iVar7 = DAT_00159b68[0x1d];
    goto LAB_0005c100;
  default:
switchD_0005c07c_caseD_2:
    goto LAB_0005c100;
  case 5:
switchD_0005c07c_caseD_5:
    if (bVar2) {
      iVar7 = 6;
    }
    else {
      iVar7 = 8;
    }
    piVar24[0x1d] = iVar7;
    break;
  case 7:
switchD_0005c07c_caseD_7:
    if (bVar2) {
      iVar7 = get_bt_nvm_database();
      if ((*(ushort *)(iVar7 + 200) & 0x120) != 0) break;
      iVar7 = get_bt_nvm_database();
      uVar28 = *(ushort *)(iVar7 + 200);
      if ((uVar28 & 0x2004) == 0) {
        pcVar27 = *(code **)(DAT_00159b68[1] + 0x1c);
        pcVar29 = (char *)get_global_config(9);
        strtol(pcVar29,(char **)(uVar28 & 0x2004),10);
        (*pcVar27)();
        piVar24 = DAT_00159b68;
      }
      else {
        piVar24 = DAT_00159b68;
      }
    }
  case 9:
switchD_0005c07c_caseD_9:
    piVar24[0x1d] = 8;
    break;
  case 0xb:
switchD_0005c07c_caseD_b:
    libMessageCancel(&LAB_000591c8_1,0);
    DAT_00159b68[0x1d] = 8;
    break;
  case 0xe:
    iVar7 = 0x11;
LAB_0005c5c4:
    piVar24[0x1d] = iVar7;
    break;
  case 0x12:
switchD_0005c07c_caseD_12:
    reverse_bd_addr(param_2 + 6,(int)piVar24 + 0x36);
    puVar14 = (undefined1 *)((int)DAT_00159b68 + 0x36);
    *puVar14 = 0xc0;
    uVar9 = bd_addr_to_str(puVar14);
    bw_debug(0,"HCI_INIT_W4_READ_BD_ADDR local_le_addr %s",uVar9);
    if ((int)((uint)*(byte *)(DAT_00159b68 + 5) << 0x1f) < 0) {
      iVar7 = 0x13;
    }
    else {
      iVar7 = 0x15;
    }
    DAT_00159b68[0x1d] = iVar7;
    break;
  case 0x18:
switchD_0005c07c_caseD_18:
    if (((int)((uint)*(byte *)(piVar24 + 4) << 0x1a) < 0) || (DAT_00159b6c == '\x02')) {
      if (-1 < (int)((uint)*(byte *)(piVar24 + 4) << 0x19)) {
        piVar24[0x1c] = 2;
        puVar14 = (undefined1 *)btMalloc(4);
        goto joined_r0x0005d24e;
      }
      piVar24[0x1d] = 0x33;
    }
    else {
      if ((int)((uint)*(byte *)((int)piVar24 + 0x12) << 0x1c) < 0) goto LAB_0005c598;
      piVar24[0x1d] = 0x1b;
    }
    break;
  case 0x34:
switchD_0005c07c_caseD_34:
    if (-1 < (int)((uint)*(byte *)(piVar24 + 5) << 0x1e)) {
      piVar24[0x1d] = 0x3b;
      break;
    }
    if (bt_module_aicbt_selected == 0) {
      iVar7 = 0x37;
      goto LAB_0005c5c4;
    }
LAB_0005c598:
    iVar7 = piVar24[0x1d];
    goto LAB_0005c100;
  case 0x3c:
switchD_0005c07c_caseD_3c:
    if (-1 < (int)((uint)*(byte *)((int)piVar24 + 0x5e) << 0x1d)) {
      piVar24[0x1c] = 2;
      puVar14 = (undefined1 *)btMalloc(4);
      goto joined_r0x0005d24e;
    }
    iVar7 = 0x3c;
LAB_0005c100:
    while( true ) {
      while( true ) {
        while (iVar23 = iVar7 + 1, iVar7 == 9) {
          iVar7 = get_bt_nvm_database();
          if ((int)((uint)*(ushort *)(iVar7 + 200) << 0x1f) < 0) goto LAB_0005c116;
          iVar7 = 0xc;
        }
        if (iVar23 != 0x2f) break;
        iVar7 = get_bt_nvm_database();
        if (*(char *)(iVar7 + 0xcb) == '\x01') goto LAB_0005c116;
        iVar7 = 0x32;
      }
      if ((iVar23 != 2) || (iVar7 = get_bt_nvm_database(), (*(ushort *)(iVar7 + 200) & 0x120) != 0))
      break;
      iVar7 = 3;
    }
LAB_0005c116:
    DAT_00159b68[0x1d] = iVar23;
    break;
  case 0x3e:
switchD_0005c07c_caseD_3e:
    piVar24[0x1c] = 2;
    puVar14 = (undefined1 *)btMalloc(4);
joined_r0x0005d24e:
    if ((puVar14 != (undefined1 *)0x0) &&
       (iVar7 = blueware_create_event
                          (puVar14,BLUEWARE_HCI_STATE_CHANGED_IND_STRUCT,DAT_00159b68[0x1c]),
       iVar7 != 0)) {
      (*blueware_evt_cb)(*puVar14,puVar14 + 1,3);
      btFree(puVar14);
    }
    FUN_00058010();
  }
LAB_0005af9c:
  hci_emit_event(4,0,param_2,param_3);
  if (*param_2 == '\x05') {
    little_endian_read_16(param_2,3);
    iVar7 = hci_connection_for_handle();
    if (iVar7 != 0) {
      uVar4 = *(undefined1 *)(iVar7 + 0x5e);
      local_34 = *(uint *)(iVar7 + 4);
      uVar28 = *(ushort *)(iVar7 + 0x5c);
      uVar22 = (uint)uVar28;
      local_30 = *(undefined2 *)(iVar7 + 8);
      if (*(int *)(iVar7 + 0x10) == 10) {
        FUN_00056298(iVar7);
      }
      if (uVar22 != 0) {
        bw_debug(0,"send_bonding_status:0x%x 0x%x",uVar22,param_2[5]);
        if ((int)(uVar22 << 0x17) < 0) {
          puVar14 = (undefined1 *)btMalloc(10);
          if ((puVar14 != (undefined1 *)0x0) &&
             (iVar7 = blueware_create_event
                                (puVar14,BLUEWARE_GAP_BOND_RESULT_IND_STRUCT,uVar4,&local_34),
             iVar7 != 0)) {
            uVar4 = *puVar14;
LAB_0005c668:
            (*blueware_evt_cb)(uVar4,puVar14 + 1,9);
            btFree(puVar14);
          }
        }
        else if ((uVar28 & 0x90) != 0) {
          cVar20 = param_2[5];
          puVar14 = (undefined1 *)btMalloc(10);
          if ((puVar14 != (undefined1 *)0x0) &&
             (iVar7 = blueware_create_event
                                (puVar14,BLUEWARE_GAP_BOND_RESULT_IND_STRUCT,cVar20,&local_34),
             iVar7 != 0)) {
            uVar4 = *puVar14;
            goto LAB_0005c668;
          }
        }
      }
    }
  }
  iVar7 = get_bt_nvm_database();
  if ((int)((uint)*(ushort *)(iVar7 + 200) << 0x1f) < 0) {
    csr8x11_dsp_manager_run();
  }
LAB_0005afbe:
  FUN_00058010();
switchD_0005af7a_caseD_5:
  return;
}
