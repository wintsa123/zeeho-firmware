// 功能：HCI 栈主状态机：按状态位推进控制器初始化命令序列、ACL/SCO/LE 连接建立与参数更新、扫描/广播/发现/名称查询、安全配对应答与断开清理，并生成 Blueware 状态与协议事件。
// 名称：FUN_00058010
// 地址：0x58010
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00058010(void)

{
  ushort *puVar1;
  undefined2 *puVar2;
  byte *pbVar3;
  char cVar4;
  byte bVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  char *__nptr;
  long lVar14;
  bool bVar15;
  undefined2 uVar16;
  ushort uVar17;
  uint uVar18;
  uint uVar19;
  code *pcVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined1 local_39;
  undefined1 local_38;
  undefined1 auStack_37 [19];

  hci_send_blocked_acl_fragment();
  if (DAT_00159b68[0x1c] == 3) {
    bw_debug(0,"hci_run hci_stack->state:%d");
    iVar8 = DAT_00159b68[0x1f];
    DAT_00159b68[0x1c] = 0;
    if (iVar8 != 0) {
      do {
        while( true ) {
          uVar7 = *(undefined2 *)(iVar8 + 10);
          uVar13 = bd_addr_to_str(iVar8 + 4);
          bw_debug(0,"hci_discard %s handle %04x state:%d",uVar13,*(undefined2 *)(iVar8 + 10),
                   *(undefined4 *)(iVar8 + 0x10));
          iVar9 = blueware_create_event
                            (&local_38,HCI_EVENT_DISCONNECTION_COMPLETE_STRUCT,0,uVar7,0x16);
          if (iVar9 != 0) break;
          FUN_00056298(iVar8);
          iVar8 = DAT_00159b68[0x1f];
          if (iVar8 == 0) goto LAB_000581a4;
        }
        hci_emit_event(local_38,0,auStack_37,6);
        FUN_00056298(iVar8);
        iVar8 = DAT_00159b68[0x1f];
      } while (iVar8 != 0);
    }
LAB_000581a4:
    FUN_00056238();
    puVar12 = (undefined1 *)btMalloc(4);
    if (puVar12 == (undefined1 *)0x0) {
      return;
    }
    iVar8 = blueware_create_event(puVar12,BLUEWARE_HCI_STATE_CHANGED_IND_STRUCT,DAT_00159b68[0x1c]);
    if (iVar8 == 0) {
      return;
    }
    (*blueware_evt_cb)(*puVar12,puVar12 + 1,3);
    btFree(puVar12);
    return;
  }
  iVar8 = hci_can_send_command_packet_now();
  piVar22 = DAT_00159b68;
  if (iVar8 == 0) {
    return;
  }
  if ((char)DAT_00159b68[0xcf] != '\0') {
    *(undefined1 *)(DAT_00159b68 + 0xcf) = 0;
    hci_send_cmd(&hci_reject_connection_request,(int)piVar22 + 0x33d);
    return;
  }
  if (DAT_00159b68[0x1c] == 2) {
    uVar18 = (uint)*(byte *)(DAT_00159b68 + 4);
    if (-1 < (int)(uVar18 << 0x1a)) {
      iVar8 = FUN_00057324();
      if (iVar8 != 0) {
        return;
      }
      uVar18 = (uint)*(byte *)(DAT_00159b68 + 4);
    }
    piVar22 = DAT_00159b68;
    if (((int)(uVar18 << 0x19) < 0) && (uVar18 = DAT_00159b68[0xd3], uVar18 != 0)) {
      if ((int)(uVar18 << 0x13) < 0) {
        DAT_00159b68[0xd3] = uVar18 & 0xffffefff;
        hci_send_cmd(&hci_le_set_advertise_enable,0);
        return;
      }
      if ((uVar18 & 0x2000) != 0) {
        puVar1 = (ushort *)((int)DAT_00159b68 + 0x5e);
        iVar8 = (int)DAT_00159b68 + 0x36;
        DAT_00159b68[0xd3] = uVar18 & 0xffffdfff;
        hci_send_cmd(&hci_le_set_advertising_parameters,*(undefined2 *)((int)piVar22 + 0x5a),
                     (short)piVar22[0x17],*(byte *)((int)piVar22 + 0x5e) & 3,
                     (*(byte *)((int)piVar22 + 0x5e) & 7) >> 2,
                     (*(byte *)((int)piVar22 + 0x5e) & 0xf) >> 3,iVar8,
                     (*(byte *)((int)piVar22 + 0x5e) & 0x7f) >> 4,(*puVar1 & 0x3ff) >> 7);
        return;
      }
      if ((int)(uVar18 << 0x11) < 0) {
        puVar12 = (undefined1 *)((int)DAT_00159b68 + 0x15);
        DAT_00159b68[0xd3] = uVar18 & 0xffffbfff;
        bw_debug(0,"HCI_TODO_GAP_LE_ADV_SET_DATA %d",*puVar12);
        hci_send_cmd(&hci_le_set_advertising_data,*(undefined1 *)DAT_00159b68[0x13],
                     (undefined1 *)DAT_00159b68[0x13] + 1);
        return;
      }
      if ((int)(uVar18 << 0x10) < 0) {
        puVar12 = (undefined1 *)DAT_00159b68[0x14];
        DAT_00159b68[0xd3] = uVar18 & 0xffff7fff;
        if (puVar12 == (undefined1 *)0x0) {
          puVar12 = (undefined1 *)piVar22[0x13];
        }
        hci_send_cmd(&hci_le_set_scan_response_data,*puVar12,puVar12 + 1);
        return;
      }
      if ((uVar18 & 0x800) != 0) {
        DAT_00159b68[0xd3] = uVar18 & 0xfffff7ff;
        hci_send_cmd(&hci_le_set_advertise_enable,1);
        return;
      }
      if ((uVar18 & 0x10000) != 0) {
        puVar2 = (undefined2 *)((int)DAT_00159b68 + 0x356);
        DAT_00159b68[0xd3] = uVar18 & 0xfffeffff;
        hci_send_cmd(&hci_le_set_scan_parameters,*(undefined1 *)((int)piVar22 + 0x353),
                     (short)piVar22[0xd5],*puVar2,(*(byte *)((int)piVar22 + 0x5e) & 7) >> 2,0);
        return;
      }
      if ((int)(uVar18 << 0xe) < 0) {
        DAT_00159b68[0xd3] = uVar18 & 0xfffdffff;
        hci_send_cmd(&hci_le_set_scan_enable,1);
        return;
      }
      if ((int)(uVar18 << 0xd) < 0) {
        DAT_00159b68[0xd3] = uVar18 & 0xfffbffff;
        hci_send_cmd(&hci_le_set_scan_enable,0);
        return;
      }
    }
  }
  piVar22 = DAT_00159b68;
  piVar23 = (int *)DAT_00159b68[0x1f];
  if (piVar23 == (int *)0x0) {
    if (DAT_00159b68[0x1c] != 1) {
      if (DAT_00159b68[0x1c] != 3) {
        return;
      }
      FUN_00056238();
      puVar12 = (undefined1 *)btMalloc(4);
      if (puVar12 == (undefined1 *)0x0) {
        return;
      }
      iVar8 = blueware_create_event
                        (puVar12,BLUEWARE_HCI_STATE_CHANGED_IND_STRUCT,DAT_00159b68[0x1c]);
      if (iVar8 == 0) {
        return;
      }
      (*blueware_evt_cb)(*puVar12,puVar12 + 1,3);
      btFree(puVar12);
      return;
    }
  }
  else {
    piVar21 = piVar23;
    do {
      switch(piVar21[4]) {
      case 0:
        if (piVar21[3] != 0xff) {
          DAT_00159b68[0x1af] = piVar21[3];
          piVar22[0x1ad] = piVar21[1];
          *(short *)(piVar22 + 0x1ae) = (short)piVar21[2];
          hci_send_cmd(&hci_le_create_connection,0x60,0x30,0,piVar21[3],piVar21 + 1,
                       (*(byte *)((int)piVar22 + 0x5e) & 7) >> 2,0x18,0x28,0,0x48,0,0);
          piVar21[4] = 1;
          return;
        }
        piVar21 = piVar21 + 1;
        uVar13 = hci_get_remote_repetition_mode(piVar21);
        uVar24 = hci_get_remote_clock_offset(piVar21);
        bw_debug(0,"hci_create_connection,repetition=%d,offset=%04x",uVar13,uVar24);
        iVar8 = hci_get_remote_clock_offset(piVar21);
        uVar13 = hci_usable_acl_packet_types();
        uVar24 = hci_get_remote_repetition_mode(piVar21);
        uVar18 = 0;
        if (iVar8 != 0) {
          uVar18 = ~((uint)~(iVar8 << 0x11) >> 0x11) & 0xffff;
        }
        hci_send_cmd(&hci_create_connection,piVar21,uVar13,uVar24,0,uVar18,1);
        return;
      case 2:
        piVar21[4] = 3;
        hci_send_cmd(&hci_le_create_connection_cancel);
        return;
      case 4:
        piVar21[4] = 5;
        *(byte *)(piVar21 + 8) = *(byte *)(piVar21 + 8) | 1;
        if (piVar21[3] != 0xff) {
          if (((char)piVar21[0x18] == '\0') ||
             (iVar8 = hci_extended_sco_link_supported(), iVar8 == 0)) {
            uVar25 = 0x3f;
            uVar24 = 0xff;
            uVar13 = 0xffff;
          }
          else {
            uVar25 = 0x380;
            uVar24 = 2;
            uVar13 = 0xc;
          }
          uVar10 = hci_get_voice_setting();
          bw_debug(0,"sco_max_latency=%d,voice=0x%04x,effort:%d,type:0x%04x",uVar13,uVar10,uVar24,
                   uVar25);
          uVar10 = hci_get_voice_setting();
          hci_send_cmd(&hci_accept_synchronous_connection,piVar21 + 1,8000,8000,uVar13,uVar10,uVar24
                       ,uVar25);
          return;
        }
        if ((char)piVar22[0x1b] == '\0') {
          cVar4 = (char)piVar21[1];
          if ((byte)(cVar4 + 0x24U) < 2) {
            uVar18 = piVar21[1];
            uVar19 = 0x300d00;
          }
          else {
            if (((cVar4 == 'x') || (cVar4 == -7)) && ((piVar21[1] & 0xffff00U) == 0x389f00))
            goto LAB_0005854a;
            if (cVar4 != -0x1f && cVar4 != ' ') {
              bVar15 = false;
              goto LAB_000584da;
            }
            uVar18 = piVar21[1];
            uVar19 = 0x8e9800;
          }
          bVar15 = (uVar18 & 0xffff00) == uVar19;
        }
        else {
LAB_0005854a:
          bVar15 = true;
        }
LAB_000584da:
        hci_send_cmd(&hci_accept_connection_request,piVar21 + 1,bVar15);
        return;
      case 8:
        piVar21[4] = 9;
        hci_send_cmd(&hci_disconnect,*(undefined2 *)((int)piVar21 + 10),0x13);
        return;
      }
      uVar18 = piVar21[0x19];
      if ((int)(uVar18 << 0x1e) < 0) {
        iVar8 = DAT_00159b68[2];
        piVar22 = piVar21 + 1;
        piVar21[0x19] = uVar18 & 0xfffffffd;
        if (iVar8 != 0) {
          iVar8 = (**(code **)(iVar8 + 8))(piVar22,&local_38,&local_39);
          if ((iVar8 != 0) &&
             (iVar8 = gap_security_level_for_link_key_type(local_39), piVar21[6] <= iVar8)) {
            *(undefined1 *)((int)piVar21 + 0x5f) = local_39;
            hci_send_cmd(&hci_link_key_request_reply,piVar22,&local_38);
            return;
          }
        }
        hci_send_cmd(&hci_link_key_request_negative_reply,piVar22);
        return;
      }
      if ((int)(uVar18 << 0x19) < 0) {
        piVar21[0x19] = uVar18 & 0xffffffbf;
        hci_send_cmd(&hci_pin_code_request_negative_reply,piVar21 + 1);
        return;
      }
      if ((uVar18 & 0x100) != 0) {
        piVar21[0x19] = uVar18 & 0xfffffeff;
        if (-1 < (char)piVar22[0x16]) {
          hci_send_cmd(&hci_io_capability_request_negative_reply,piVar21 + 1,0x18);
          return;
        }
        uVar18 = (*(byte *)(piVar22 + 0x16) & 0x3f) >> 3;
        if ((*(ushort *)(piVar21 + 0x17) & 0x80) != 0) {
          uVar18 = 2;
        }
        iVar8 = gap_mitm_protection_required_for_security_level(piVar21[6]);
        if (iVar8 != 0) {
          uVar18 = uVar18 | 1;
        }
        hci_send_cmd(&hci_io_capability_request_reply,piVar21 + 1,
                     (*(byte *)(DAT_00159b68 + 0x16) & 7) >> 1,0,uVar18);
        return;
      }
      if ((uVar18 & 0x200) != 0) {
        piVar21[0x19] = uVar18 & 0xfffffdff;
        uVar13 = bd_addr_to_str(piVar21 + 1);
        bw_debug(0,"SSP User Confirmation accept for %s",uVar13);
        hci_send_cmd(&hci_user_confirmation_request_reply,piVar21 + 1);
        return;
      }
      if ((uVar18 & 0x800) != 0) {
        piVar21[0x19] = uVar18 & 0xfffff7ff;
        uVar13 = bd_addr_to_str(piVar21 + 1);
        bw_debug(0,"SSP User Confirmation reject for %s",uVar13);
        hci_send_cmd(&hci_user_confirmation_request_negative_reply,piVar21 + 1);
        piVar21[4] = 8;
        return;
      }
      if ((int)(uVar18 << 0x15) < 0) {
        piVar21[0x19] = uVar18 & 0xfffffbff;
        uVar13 = bd_addr_to_str(piVar21 + 1);
        bw_debug(0,"SSP User Passkey accept for %s,%06d",uVar13,piVar21[0x1a]);
        hci_send_cmd(&hci_user_passkey_request_reply,piVar21 + 1,piVar21[0x1a]);
        return;
      }
      uVar17 = *(ushort *)(piVar21 + 0x17);
      uVar18 = (uint)uVar17;
      if ((int)(uVar18 << 0x1f) < 0) {
        iVar8 = 0x14f0;
        uVar17 = uVar17 & 0xfffe;
LAB_000588fe:
        *(ushort *)(piVar21 + 0x17) = uVar17;
        hci_send_cmd(*(undefined4 *)((int)&__DT_PLTGOT + iVar8),*(undefined2 *)((int)piVar21 + 10));
        return;
      }
      if ((uVar17 & 8) != 0) {
        *(ushort *)(piVar21 + 0x17) = uVar17 & 0xfff7;
        return;
      }
      if ((int)(uVar18 << 0x1b) < 0) {
        *(ushort *)(piVar21 + 0x17) = uVar17 & 0xffef | 0x100;
        bw_debug(uVar18 & 8,"bypass hci disc after bonding");
        return;
      }
      if ((int)(uVar18 << 0x1a) < 0) {
        iVar8 = 0x12bc;
        uVar17 = uVar17 & 0xffdf;
        goto LAB_000588fe;
      }
      uVar18 = uVar18 & 0x40;
      if ((uVar17 & 0x40) != 0) {
        *(ushort *)(piVar21 + 0x17) = uVar17 & 0xffbf;
        hci_send_cmd(&hci_set_connection_encryption,*(undefined2 *)((int)piVar21 + 10),1);
        return;
      }
      if (piVar21[0xca] == 3) {
        uVar16 = *(undefined2 *)((int)piVar21 + 0x32e);
        piVar21[0xca] = uVar18;
        *(short *)((int)piVar21 + 0x32e) = (short)uVar18;
        bw_debug(uVar18,"HCI_LE_CONN_PARAM_UPDATE %04X,%d,%d,%d,%d",
                 *(undefined2 *)((int)piVar21 + 10),uVar16,(short)piVar21[0xcc],
                 *(undefined2 *)((int)piVar21 + 0x332),(short)piVar21[0xcd]);
        uVar6 = (undefined2)piVar21[0xcc];
        uVar7 = *(undefined2 *)((int)piVar21 + 10);
        puVar11 = &hci_le_connection_update;
LAB_000583a6:
        hci_send_cmd(puVar11,uVar7,uVar16,uVar6,*(undefined2 *)((int)piVar21 + 0x332),
                     (short)piVar21[0xcd],uVar18,0xffff);
        return;
      }
      if (piVar21[0xca] == 5) {
        bw_debug(uVar18,"HCI_LE_CONN_PARAM_REPLAY %04X,%d,%d,%d,%d",
                 *(undefined2 *)((int)piVar21 + 10),*(undefined2 *)((int)piVar21 + 0x32e),
                 (short)piVar21[0xcc],*(undefined2 *)((int)piVar21 + 0x332),(short)piVar21[0xcd]);
        piVar21[0xca] = uVar18;
        uVar6 = (undefined2)piVar21[0xcc];
        puVar11 = &hci_le_remote_connection_parameter_request_reply;
        uVar7 = *(undefined2 *)((int)piVar21 + 10);
        uVar16 = *(undefined2 *)((int)piVar21 + 0x32e);
        goto LAB_000583a6;
      }
      uVar18 = piVar21[7];
      if (uVar18 != 0) {
        if ((int)(uVar18 << 0x1f) < 0) {
          piVar21[7] = uVar18 & 0xfffffffe;
          hci_send_cmd(&hci_role_discovery,*(undefined2 *)((int)piVar21 + 10));
          return;
        }
        if ((int)(uVar18 << 0x1e) < 0) {
          piVar21[7] = uVar18 & 0xfffffffd;
          hci_send_cmd(&hci_switch_role_command,piVar21 + 1,(*(byte *)(piVar21 + 8) & 3) >> 1);
          return;
        }
        if ((int)(uVar18 << 0x1a) < 0) {
          piVar21[7] = uVar18 & 0xffffffdf;
          hci_send_cmd(&hci_read_clock,*(undefined2 *)((int)piVar21 + 10),
                       (*(byte *)(piVar21 + 8) & 7) >> 2);
          return;
        }
        if ((int)(uVar18 << 0x1d) < 0) {
          piVar21[7] = uVar18 & 0xfffffffb;
          hci_send_cmd(&hci_read_link_supervision_timeout,*(undefined2 *)((int)piVar21 + 10));
          return;
        }
        if ((int)(uVar18 << 0x1c) < 0) {
          piVar21[7] = uVar18 & 0xfffffff7;
          hci_send_cmd(&hci_write_link_supervision_timeout,*(undefined2 *)((int)piVar21 + 10),0x1f80
                      );
          return;
        }
        if ((int)(uVar18 << 0x1b) < 0) {
          piVar21[7] = uVar18 & 0xffffffef;
          if ((*(byte *)(piVar21 + 8) & 0x18) == 0) {
            hci_send_cmd(&hci_exit_sniff_mode,*(undefined2 *)((int)piVar21 + 10));
            return;
          }
          if ((*(byte *)(piVar21 + 8) & 0x18) == 0x10) {
            hci_send_cmd(&hci_sniff_mode,*(undefined2 *)((int)piVar21 + 10),800,800,2,1);
            return;
          }
          return;
        }
        if ((uVar18 & 0x80) != 0) {
          piVar21[7] = uVar18 & 0xffffff7f;
          hci_send_cmd(&hci_read_rssi,*(undefined2 *)((int)piVar21 + 10));
          return;
        }
        if ((int)(uVar18 << 0x19) < 0) {
          piVar21[7] = uVar18 & 0xffffffbf;
          *(int *)((int)piVar22 + 0x42) = piVar21[1];
          *(short *)((int)piVar22 + 0x46) = (short)piVar21[2];
          hci_send_cmd(&hci_remote_name_request,piVar21 + 1,0,0,0);
          return;
        }
        if ((uVar18 & 0x100) != 0) {
          piVar21[7] = uVar18 & 0xfffffeff;
          hci_send_cmd(&hci_read_remote_version_information_command,
                       *(undefined2 *)((int)piVar21 + 10));
          return;
        }
        if ((int)(uVar18 << 0x16) < 0) {
          piVar21[7] = uVar18 & 0xfffffdff;
          bw_debug(0,"hci-flowctl %d %d %d %d %d %d",(char)piVar21[0x12],
                   *(undefined1 *)((int)piVar21 + 0x49),piVar21[0x13],piVar21[0x14],piVar21[0x15],
                   piVar21[0x16]);
          hci_send_cmd(&hci_flow_specification,*(undefined2 *)((int)piVar21 + 10),0,
                       (char)piVar21[0x12],*(undefined1 *)((int)piVar21 + 0x49),piVar21[0x13],
                       piVar21[0x14],piVar21[0x15],piVar21[0x16]);
          return;
        }
      }
      piVar21 = (int *)*piVar21;
    } while (piVar21 != (int *)0x0);
    if (DAT_00159b68[0x1c] != 1) {
      if (DAT_00159b68[0x1c] != 3) {
        return;
      }
      uVar7 = *(undefined2 *)((int)piVar23 + 10);
      iVar8 = hci_can_send_command_packet_now();
      if (iVar8 == 0) {
        return;
      }
      if (piVar23[4] == 9) {
        return;
      }
      piVar23[4] = 9;
      iVar8 = blueware_create_event(&local_38,HCI_EVENT_DISCONNECTION_COMPLETE_STRUCT,0,uVar7,0x16);
      if (iVar8 != 0) {
        hci_emit_event(local_38,0,auStack_37,6);
      }
      FUN_00056298(piVar23);
      hci_send_cmd(&hci_disconnect,uVar7,0x13);
      return;
    }
  }
  switch(DAT_00159b68[0x1d]) {
  case 0:
    piVar23 = DAT_00159b68 + 0x1b3;
    DAT_00159b68[0x1f] = 0;
    *(undefined1 *)((int)piVar22 + 0x329) = 0;
    *(undefined1 *)(piVar22 + 0xcf) = 0;
    piVar22[0xd3] = 0;
    memset(piVar23,0,0x78);
    memset(piVar22 + 0xd4,0,0x354);
    piVar22[0x18] = 0xc800006;
    piVar22[0x19] = 0x1f40000;
    piVar22[0x1a] = 0xc80000a;
    piVar22[0x1d] = 1;
    hci_send_cmd(&hci_reset);
    libMessageSendLater(&LAB_000591c8_1,0,200);
    break;
  case 2:
    DAT_00159b68[0x1d] = 3;
    hci_send_cmd(&hci_rtl_read_rome_ver);
    break;
  case 4:
    DAT_00159b68[0x1d] = 5;
    hci_send_cmd(&hci_read_local_version_information);
    break;
  case 6:
    pcVar20 = *(code **)(*DAT_00159b68 + 0xc);
    __nptr = (char *)get_global_config(9);
    lVar14 = strtol(__nptr,(char **)0x0,10);
    (*pcVar20)(lVar14,(int)DAT_00159b68 + 0x81);
    piVar22 = DAT_00159b68;
    uVar7 = little_endian_read_16((int)DAT_00159b68 + 0x81,0);
    piVar23 = DAT_00159b68;
    *(undefined2 *)(piVar22 + 0x1e) = uVar7;
    piVar23[0x1d] = 7;
    hci_send_cmd_packet((int)piVar23 + 0x81,*(byte *)((int)piVar23 + 0x83) + 3);
    iVar8 = get_bt_nvm_database();
    if ((*(ushort *)(iVar8 + 200) & 0x2004) != 0) {
      libMessageSendLater(&LAB_000591c8_1,0,10);
    }
    iVar8 = get_bt_nvm_database();
    if ((*(ushort *)(iVar8 + 200) & 0x120) != 0) {
      libMessageSendLater(&LAB_000591c8_1,0,0x32);
    }
    break;
  case 8:
    if (((*DAT_00159b68 == 0) || (pcVar20 = *(code **)(*DAT_00159b68 + 8), pcVar20 == (code *)0x0))
       || (iVar8 = (*pcVar20)((int)DAT_00159b68 + 0x81), piVar22 = DAT_00159b68, iVar8 == 0)) {
      DAT_00159b68[0x1d] = 0xe;
      hci_send_cmd(&hci_read_local_supported_commands);
      return;
    }
    bVar5 = *(byte *)((int)DAT_00159b68 + 0x83);
    uVar7 = little_endian_read_16((int)DAT_00159b68 + 0x81,0);
    *(undefined2 *)(piVar22 + 0x1e) = uVar7;
    iVar9 = get_bt_nvm_database();
    if (((int)((uint)*(byte *)(iVar9 + 200) << 0x1f) < 0) && (iVar8 == 9)) {
      libMessageSendLater(&LAB_000591c8_1,0,100);
      if ((*(short *)((int)DAT_00159b68 + 0x1a) == 10) && (*(int *)(DAT_00159b68[1] + 0x1c) != 0)) {
        DAT_00159b68[0x1d] = 7;
      }
      else {
        DAT_00159b68[0x1d] = 0xc;
      }
    }
    else {
      iVar9 = get_bt_nvm_database();
      if ((*(ushort *)(iVar9 + 200) & 0x2004) == 0) {
LAB_00058f84:
        iVar9 = get_bt_nvm_database();
        if (((*(ushort *)(iVar9 + 200) & 0x120) != 0) && (iVar8 == 3)) {
          DAT_00159b68[0x1d] = 0;
          libMessageSendLater(&LAB_000591c8_1,0,100);
          goto LAB_00058fa2;
        }
      }
      else {
        if (iVar8 == 2) {
          libMessageSendLater(&LAB_000591c8_1,0,3);
        }
        else {
          if (iVar8 != 1) goto LAB_00058f84;
          libMessageCancel(&LAB_000591c8_1,0);
        }
        get_bt_nvm_database();
      }
      DAT_00159b68[0x1d] = 9;
    }
LAB_00058fa2:
    (**(code **)(DAT_00159b68[1] + 0x18))(1,(int)DAT_00159b68 + 0x81,bVar5 + 3);
    break;
  case 10:
    piVar23 = DAT_00159b68 + 0x1b3;
    DAT_00159b68[0x1f] = 0;
    *(undefined1 *)((int)piVar22 + 0x329) = 0;
    *(undefined1 *)(piVar22 + 0xcf) = 0;
    piVar22[0xd3] = 0;
    memset(piVar23,0,0x78);
    memset(piVar22 + 0xd4,0,0x354);
    piVar22[0x18] = 0xc800006;
    piVar22[0x19] = 0x1f40000;
    piVar22[0x1a] = 0xc80000a;
    piVar22[0x1d] = 0xb;
    hci_send_cmd(&hci_reset);
    libMessageSendLater(&LAB_000591c8_1,0,0x32);
    break;
  case 0xd:
    DAT_00159b68[0x1d] = 0xe;
    hci_send_cmd(&hci_read_local_supported_commands);
    break;
  case 0xf:
    piVar23 = DAT_00159b68 + 0xf;
    iVar8 = *DAT_00159b68;
    DAT_00159b68[0x1d] = 0x10;
    (**(code **)(iVar8 + 0x10))(piVar23,(int)piVar22 + 0x81);
    piVar22 = DAT_00159b68;
    uVar7 = little_endian_read_16((int)DAT_00159b68 + 0x81,0);
    piVar23 = DAT_00159b68;
    *(undefined2 *)(piVar22 + 0x1e) = uVar7;
    hci_send_cmd_packet((int)piVar23 + 0x81,*(byte *)((int)piVar23 + 0x83) + 3);
    break;
  case 0x11:
    DAT_00159b68[0x1d] = 0x12;
    hci_send_cmd(&hci_read_bd_addr);
    break;
  case 0x13:
    DAT_00159b68[0x1d] = 0x14;
    hci_send_cmd(&hci_read_buffer_size);
    break;
  case 0x15:
    DAT_00159b68[0x1d] = 0x16;
    hci_send_cmd(&hci_read_local_supported_features);
    break;
  case 0x17:
    pbVar3 = (byte *)(DAT_00159b68 + 4);
    DAT_00159b68[0x1d] = 0x18;
    if (((int)((uint)*pbVar3 << 0x19) < 0) && (DAT_00159b6c != '\x01')) {
      hci_send_cmd(&hci_set_event_mask,0xffffffff,0x3fffffff);
    }
    else {
      hci_send_cmd(&hci_set_event_mask,0xffffffff,0x1fffffff);
    }
    break;
  case 0x19:
    pbVar3 = (byte *)(DAT_00159b68 + 0x16);
    DAT_00159b68[0x1d] = 0x1a;
    hci_send_cmd(&hci_write_simple_pairing_mode,*pbVar3 & 1);
    break;
  case 0x1b:
    DAT_00159b68[0x1d] = 0x1c;
    hci_send_cmd(&hci_write_page_timeout,10000);
    break;
  case 0x1d:
    DAT_00159b68[0x1d] = 0x1e;
    hci_send_cmd(&hci_write_inquiry_scan_activity,0x150,0x60);
    break;
  case 0x1f:
    DAT_00159b68[0x1d] = 0x20;
    if (bt_module_aicbt_selected == 0) {
      hci_send_cmd(&hci_write_page_scan_activity,0x100,0x12);
    }
    else {
      hci_send_cmd(&hci_write_page_scan_activity,0x400,0x12);
    }
    break;
  case 0x21:
    DAT_00159b68[0x1d] = 0x22;
    hci_send_cmd(&hci_write_default_link_policy_settings,1);
    break;
  case 0x23:
    DAT_00159b68[0x1d] = 0x24;
    hci_send_cmd(&hci_write_page_scan_type,1);
    break;
  case 0x25:
    DAT_00159b68[0x1d] = 0x26;
    hci_send_cmd(&hci_write_inquiry_scan_type,1);
    break;
  case 0x27:
    DAT_00159b68[0x1d] = 0x28;
    hci_send_cmd(&hci_write_inquiry_mode,2);
    break;
  case 0x29:
    piVar22 = DAT_00159b68 + 0x15;
    DAT_00159b68[0x1d] = 0x2a;
    hci_send_cmd(&hci_write_class_of_device,*piVar22);
    break;
  case 0x2b:
    DAT_00159b68[0x1d] = 0x2c;
    hci_send_cmd(&hci_read_local_name);
    break;
  case 0x2d:
    hci_send_cmd(&hci_write_voice_setting,(short)DAT_00159b68[0x1a9]);
    DAT_00159b68[0x1d] = 0x2e;
    break;
  case 0x2f:
    DAT_00159b68[0x1d] = 0x30;
    hci_send_cmd(&hci_write_synchronous_flow_control_enable,1);
    break;
  case 0x31:
    DAT_00159b68[0x1d] = 0x32;
    hci_send_cmd(&hci_write_default_erroneous_data_reporting,1);
    break;
  case 0x33:
    hci_send_cmd(&hci_le_read_buffer_size);
    DAT_00159b68[0x1d] = 0x34;
    break;
  case 0x35:
    bw_debug(0,"set le evt mask");
    hci_send_cmd(&hci_le_set_event_mask,"ON_IND_STRUCT",0);
    DAT_00159b68[0x1d] = 0x36;
    break;
  case 0x37:
    DAT_00159b68[0x1d] = 0x38;
    hci_send_cmd(&hci_write_le_host_supported,1,0);
    break;
  case 0x39:
    DAT_00159b68[0x1d] = 0x3a;
    hci_send_cmd(&hci_le_read_white_list_size);
    break;
  case 0x3b:
    DAT_00159b68[0x1d] = 0x3c;
    hci_send_cmd(&hci_le_set_scan_parameters,1,0x1e0,0x30,0,0);
    break;
  case 0x3d:
    iVar8 = (int)DAT_00159b68 + 0x36;
    DAT_00159b68[0x1d] = 0x3e;
    hci_send_cmd(&hci_le_set_random_address,iVar8);
  }
  return;
}
