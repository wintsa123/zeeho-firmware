// 功能：RFCOMM 多路复用控制/数据包处理器：接收 L2CAP PSM 3 事件与数据，解析地址/控制域/Length/信用并处理 SABM/UA/DM/DISC/UA 及 UIH 帧，管理 DLC 状态、连接打开、分段重组与上层回调。
// 名称：FUN_0006bd40
// 地址：0x6bd40
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0006bd40(int param_1,uint param_2,byte *param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  short sVar5;
  void *__s;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  undefined1 uVar12;
  size_t __n;
  uint __n_00;
  int *piVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  uint uVar18;
  bool bVar19;
  undefined4 local_6c [2];
  undefined4 local_64 [2];
  undefined2 local_5c;
  byte local_5a;
  byte local_59;
  int local_58 [2];
  byte local_50;
  undefined4 local_4c;
  undefined2 local_48;
  undefined4 local_44;
  undefined2 local_40;
  byte local_3e;

  if (param_1 == 8) {
    switch(*param_3) {
    case 1:
      reverse_bd_addr(param_3 + 2,&local_4c);
      uVar4 = little_endian_read_16(param_3,8);
      iVar10 = little_endian_read_16(param_3,10);
      uVar6 = little_endian_read_16(param_3,0xc);
      piVar17 = _DAT_00162e54;
      if (iVar10 != 3) {
        return;
      }
      break;
    case 2:
      iVar10 = little_endian_read_16(param_3,0xb);
      if (iVar10 != 3) {
        return;
      }
      bVar3 = param_3[2];
      uVar4 = little_endian_read_16(param_3,9);
      uVar6 = little_endian_read_16(param_3,0xd);
      reverse_bd_addr(param_3 + 3,&local_4c);
      piVar17 = _DAT_00162e54;
      while( true ) {
        if (piVar17 == (int *)0x0) {
          return;
        }
        if ((piVar17[2] != 9) && (iVar10 = memcmp(&local_4c,piVar17 + 5,6), iVar10 == 0)) break;
        piVar17 = (int *)*piVar17;
      }
      if (bVar3 != 0) {
        if (piVar17[1] != 0) {
          libMessageCancel(&LAB_0006af1c_1,piVar17);
          piVar17[1] = 0;
        }
        piVar17[2] = 9;
        do {
          puVar16 = &DAT_00162e58;
          do {
            puVar15 = puVar16;
            puVar16 = (undefined4 *)*puVar15;
            if (puVar16 == (undefined4 *)0x0) {
              linked_list_remove(&DAT_00162e54,piVar17);
              btFree(piVar17);
              return;
            }
          } while ((int *)puVar16[3] != piVar17);
          FUN_0006aac0(puVar16,bVar3);
          *puVar15 = *(undefined4 *)*puVar15;
          btFree(puVar16);
        } while( true );
      }
      sVar5 = little_endian_read_16(param_3,0x11);
      *(short *)((int)piVar17 + 0x1e) = sVar5 + -5;
      if (piVar17[2] != 2) {
        return;
      }
      iVar10 = memcmp(&local_4c,piVar17 + 5,6);
      if (iVar10 == 0) {
        *(short *)(piVar17 + 4) = (short)uVar6;
        *(undefined2 *)((int)piVar17 + 0x1a) = uVar4;
        piVar17[2] = 3;
        l2cap_request_can_send_now_event(uVar6);
        return;
      }
      return;
    case 3:
      uVar11 = little_endian_read_16(param_3,2);
      for (piVar17 = _DAT_00162e54; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
        if (*(ushort *)(piVar17 + 4) == uVar11) goto LAB_0006c04e;
      }
      reverse_bd_addr(param_3 + 5,&local_4c);
      piVar17 = _DAT_00162e54;
      while( true ) {
        if (piVar17 == (int *)0x0) {
          return;
        }
        if ((piVar17[2] != 9) && (iVar10 = memcmp(&local_4c,piVar17 + 5,6), iVar10 == 0)) break;
        piVar17 = (int *)*piVar17;
      }
LAB_0006c04e:
      *(byte *)((int)piVar17 + 0x12) = param_3[4];
      FUN_0006ae3c(piVar17);
      return;
    default:
      return;
    case 7:
      uVar11 = little_endian_read_16(param_3,2);
      linked_list_iterator_init(local_58,&DAT_00162e54);
      do {
        do {
          iVar10 = linked_list_iterator_has_next(local_58);
          if (iVar10 == 0) {
            linked_list_iterator_init(local_58,&DAT_00162e58);
            goto LAB_0006c726;
          }
          iVar10 = linked_list_iterator_next();
          uVar18 = (uint)*(ushort *)(iVar10 + 0x10);
        } while (uVar11 != uVar18);
        cVar1 = *(char *)(iVar10 + 0x20);
        if (cVar1 != '\0') {
          *(undefined1 *)(iVar10 + 0x20) = 0;
          bVar3 = *(byte *)(iVar10 + 0x1c);
          iVar7 = l2cap_can_send_packet_now(uVar11);
          if (iVar7 == 0) goto LAB_0006c226;
          l2cap_reserve_packet_buffer();
          pbVar8 = (byte *)l2cap_get_outgoing_buffer();
          *pbVar8 = cVar1 << 2 | (bVar3 ^ 1) << 1 | 1;
          pbVar8[1] = 0x1f;
          pbVar8[2] = 1;
          bVar3 = crc8_calc(pbVar8,3);
          pbVar8[3] = bVar3;
          iVar10 = l2cap_send_prepared(*(undefined2 *)(iVar10 + 0x10),4);
          if (iVar10 == 0) goto LAB_0006c226;
          l2cap_release_packet_buffer();
          linked_list_iterator_init(local_58,&DAT_00162e58);
          linked_list_iterator_init(local_58,&DAT_00162e58);
          goto LAB_0006c214;
        }
        bVar3 = *(byte *)(iVar10 + 0x21);
        if (bVar3 != 0) {
          *(undefined1 *)(iVar10 + 0x21) = 0;
          cVar1 = *(char *)(iVar10 + 0x1c);
          iVar7 = l2cap_can_send_packet_now(uVar11);
          if (iVar7 != 0) {
            l2cap_reserve_packet_buffer();
            pbVar8 = (byte *)l2cap_get_outgoing_buffer();
            pbVar8[1] = 0xef;
            pbVar8[5] = bVar3;
            *pbVar8 = cVar1 << 1 | 1;
            pbVar8[2] = 7;
            pbVar8[3] = 0x11;
            pbVar8[4] = 3;
            bVar3 = crc8_calc(pbVar8,2);
            pbVar8[6] = bVar3;
            iVar10 = l2cap_send_prepared(*(undefined2 *)(iVar10 + 0x10),7);
            if (iVar10 != 0) {
              l2cap_release_packet_buffer();
            }
          }
          goto LAB_0006c226;
        }
        bVar3 = *(byte *)(iVar10 + 0x13);
        if ((int)((uint)bVar3 << 0x18) < 0) {
          *(byte *)(iVar10 + 0x13) = bVar3 & 1;
          cVar1 = *(char *)(iVar10 + 0x1c);
          if ((bVar3 & 1) == 0) {
            uVar12 = 0x61;
          }
          else {
            uVar12 = 0xa1;
          }
          local_4c._0_2_ = CONCAT11(1,uVar12);
          iVar7 = l2cap_can_send_packet_now(uVar11);
          if (iVar7 != 0) {
            l2cap_reserve_packet_buffer();
            pbVar8 = (byte *)l2cap_get_outgoing_buffer();
            *pbVar8 = cVar1 << 1 | 1;
            pbVar8[1] = 0xef;
            pbVar8[2] = 5;
            *(undefined2 *)(pbVar8 + 3) = (undefined2)local_4c;
            bVar3 = crc8_calc(pbVar8,2);
            pbVar8[5] = bVar3;
            iVar7 = l2cap_send_prepared(*(undefined2 *)(iVar10 + 0x10),6);
            if (iVar7 != 0) {
              l2cap_release_packet_buffer();
            }
          }
          if (*(char *)(iVar10 + 0x13) == '\0') goto LAB_0006c226;
          FUN_0006ad7c();
          linked_list_iterator_init(local_58,&DAT_00162e58);
          goto LAB_0006c206;
        }
        switch(*(undefined4 *)(iVar10 + 8)) {
        case 3:
        case 6:
        case 8:
          goto switchD_0006c180_switchD;
        case 7:
          if (*(char *)(iVar10 + 0x22) != '\0') goto switchD_0006c180_switchD;
        }
      } while( true );
    }
    for (; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
      if ((piVar17[2] != 9) && (iVar10 = memcmp(&local_4c,piVar17 + 5,6), iVar10 == 0))
      goto LAB_0006c5da;
    }
    __s = (void *)btMalloc(0x44);
    if (__s != (void *)0x0) {
      memset(__s,0,0x44);
      *(undefined4 *)((int)__s + 8) = 1;
      *(undefined1 *)((int)__s + 0x13) = 1;
      *(undefined1 *)((int)__s + 0x20) = 0;
      sVar5 = l2cap_max_mtu();
      if ((ushort)(sVar5 - 5U) < 0x29a) {
        sVar5 = l2cap_max_mtu();
        sVar5 = sVar5 + -5;
      }
      else {
        sVar5 = 0x29a;
      }
      *(short *)((int)__s + 0x1e) = sVar5;
      *(undefined1 *)((int)__s + 0x22) = 0;
      *(undefined1 *)((int)__s + 0x21) = 0;
      *(undefined4 *)((int)__s + 0x14) = local_4c;
      *(undefined2 *)((int)__s + 0x18) = local_48;
      linked_list_add(&DAT_00162e54,__s);
      *(undefined2 *)((int)__s + 0x1a) = uVar4;
      *(short *)((int)__s + 0x10) = (short)uVar6;
      *(undefined4 *)((int)__s + 8) = 5;
      l2cap_accept_connection(uVar6);
      return;
    }
LAB_0006c5da:
    l2cap_decline_connection(uVar6,0x67);
    return;
  }
  if (param_1 != 7) {
    return;
  }
  if (_DAT_00162e54 == (int *)0x0) {
    return;
  }
  piVar17 = _DAT_00162e54;
  do {
    piVar13 = _DAT_00162e54;
    if (*(ushort *)(piVar17 + 4) == param_2) {
      if (((int)(uint)*param_3 >> 2 != 0) || (bVar3 = param_3[1], bVar3 == 0xff)) break;
      if (bVar3 == 0x53) {
        piVar17[2] = 8;
        l2cap_request_can_send_now_event(param_2);
        return;
      }
      if (bVar3 < 0x54) {
        if (bVar3 != 0xf) {
          if ((bVar3 == 0x3f) && (piVar17[2] == 5)) {
            *(undefined1 *)(piVar17 + 7) = 0;
            piVar17[2] = 6;
            l2cap_request_can_send_now_event(param_2);
            return;
          }
          break;
        }
      }
      else {
        if (bVar3 == 0x73) {
          if (piVar17[2] == 4) {
            FUN_0006bc1c(piVar17);
            return;
          }
          break;
        }
        if (bVar3 != 0xef) break;
        uVar11 = ~(uint)param_3[2] & 1;
        bVar3 = param_3[uVar11 + 3];
        if (bVar3 != 0xc3) {
          if (bVar3 == 99) {
            *(undefined1 *)((int)piVar17 + 0x13) = 0x80;
            l2cap_request_can_send_now_event(param_2);
            return;
          }
          if (bVar3 == 0xa3) {
            *(undefined1 *)((int)piVar17 + 0x13) = 0x81;
            l2cap_request_can_send_now_event(param_2);
            return;
          }
          if (bVar3 == 0x23) {
            __n = (param_4 + -1) - (uVar11 + 3);
            if (0x1f < (int)__n) {
              __n = 0x20;
            }
            if ((int)(uint)param_3[uVar11 + 4] >> 1 <= (int)__n) {
              __n = (int)(uint)param_3[uVar11 + 4] >> 1;
            }
            *(char *)((int)piVar17 + 0x22) = (char)__n;
            memcpy((void *)((int)piVar17 + 0x23),param_3 + uVar11 + 5,__n);
            l2cap_request_can_send_now_event(param_2);
            return;
          }
          break;
        }
      }
      FUN_0006ae3c(piVar17);
      l2cap_disconnect(param_2,0x13);
      return;
    }
    piVar17 = (int *)*piVar17;
  } while (piVar17 != (int *)0x0);
  while (*(ushort *)(piVar13 + 4) != param_2) {
    piVar13 = (int *)*piVar13;
    if (piVar13 == (int *)0x0) {
      return;
    }
  }
  if (piVar13[2] != 7) {
    return;
  }
  bVar2 = *param_3 >> 2;
  bVar3 = param_3[1];
  if (*param_3 >> 2 != 0) {
    if (bVar3 == 0xef) {
      uVar18 = ~(uint)param_3[2] & 1;
      uVar11 = uVar18;
    }
    else {
      if (bVar3 != 0xff) goto LAB_0006bdcc;
      uVar18 = (~(uint)param_3[2] & 1) + 1;
      uVar11 = ~(uint)param_3[2] & 1;
    }
    iVar10 = uVar18 + 3;
    piVar17 = (int *)DAT_00162e58;
    while( true ) {
      if (piVar17 == (int *)0x0) {
        return;
      }
      if ((*(byte *)((int)piVar17 + 0x12) == bVar2) && (piVar13 == (int *)piVar17[3])) break;
      piVar17 = (int *)*piVar17;
    }
    if (bVar3 == 0xff) {
      local_4c = 0xe;
      local_48 = 0;
      uVar11 = (uint)*(byte *)((int)piVar17 + 0x13) + (uint)param_3[uVar11 + 3];
      uVar12 = 0xff;
      if (uVar11 < 0x100) {
        uVar12 = (undefined1)uVar11;
      }
      *(undefined1 *)((int)piVar17 + 0x13) = uVar12;
      local_58[0] = 1;
      FUN_0006af4c(piVar17,&local_4c,local_58);
      bVar19 = false;
      if (local_58[0] != 0) {
        switch(piVar17[6]) {
        case 3:
        case 5:
        case 10:
        case 0xb:
        case 0xd:
          break;
        default:
switchD_0006c596_caseD_4:
          uVar11 = piVar17[7];
LAB_0006c5b2:
          if (((uVar11 & 0xbc0) == 0) && (*(char *)((int)piVar17 + 0x2b) == -1)) {
            bVar19 = *(char *)((int)piVar17 + 0x2d) != '\0';
            goto LAB_0006c13a;
          }
          break;
        case 8:
          uVar11 = piVar17[7];
          if ((uVar11 & 0x1400) == 0) goto LAB_0006c5b2;
          break;
        case 9:
          if (*(char *)(piVar17 + 5) == '\0') goto switchD_0006c596_caseD_4;
        }
        bVar19 = true;
      }
    }
    else {
      bVar19 = false;
    }
LAB_0006c13a:
    if (iVar10 < param_4 + -1) {
      if (*(char *)((int)piVar17 + 0x15) != '\0') {
        *(char *)((int)piVar17 + 0x15) = *(char *)((int)piVar17 + 0x15) + -1;
      }
      (*(code *)piVar17[1])
                (9,*(undefined2 *)(piVar17 + 4),param_3 + iVar10,(param_4 + -1) - iVar10 & 0xffff);
    }
    if ((*(char *)((int)piVar17 + 0x16) == '\0') && (*(byte *)((int)piVar17 + 0x15) < 6)) {
      *(undefined1 *)(piVar17 + 5) = 0x7b;
    }
    else if (!bVar19) {
      return;
    }
    goto switchD_0006be20_caseD_3;
  }
  if (bVar3 != 0xff) {
LAB_0006bdcc:
    if (bVar3 == 0x3f) {
      local_6c[0] = 1;
      FUN_0006badc(piVar13,bVar2,local_6c);
    }
    else if (bVar3 < 0x40) {
      if ((bVar3 & 0xef) == 0xf) {
        local_6c[0] = 6;
        FUN_0006badc(piVar13,bVar2,local_6c);
      }
    }
    else if (bVar3 == 0x73) {
      local_6c[0] = 2;
      FUN_0006badc(piVar13,bVar2,local_6c);
    }
    else if (bVar3 < 0x74) {
      if (bVar3 == 0x53) {
        local_6c[0] = 5;
        FUN_0006badc(piVar13,bVar2,local_6c);
      }
    }
    else if ((bVar3 & 0xef) == 0xef) {
      iVar10 = (~(uint)param_3[2] & 1) + 3;
      goto LAB_0006c33e;
    }
    goto switchD_0006c37e_caseD_91;
  }
  iVar10 = (~(uint)param_3[2] & 1) + 4;
LAB_0006c33e:
  bVar3 = param_3[iVar10];
  if (0x93 < bVar3) {
    if (bVar3 == 0xe1) {
      local_6c[0] = 8;
      FUN_0006badc(piVar13,param_3[iVar10 + 2] >> 2,local_6c);
    }
    else {
      if (bVar3 != 0xe3) goto switchD_0006c37e_caseD_82;
      local_50 = param_3[iVar10 + 3];
      local_58[0] = 7;
      FUN_0006badc(piVar13,param_3[iVar10 + 2] >> 2,local_58);
    }
    goto switchD_0006c37e_caseD_91;
  }
  if (bVar3 < 0x81) {
    if (bVar3 != 0x51) {
      if (bVar3 != 0x53) goto switchD_0006c37e_caseD_82;
      local_4c = 10;
      local_44 = CONCAT31(local_44._1_3_,param_3[iVar10 + 3]);
      FUN_0006badc(piVar13,param_3[iVar10 + 2] >> 2,&local_4c);
    }
    goto switchD_0006c37e_caseD_91;
  }
  switch(bVar3) {
  case 0x81:
    local_64[0] = 4;
    goto LAB_0006c40c;
  default:
switchD_0006c37e_caseD_82:
    *(byte *)((int)piVar13 + 0x21) = bVar3;
    break;
  case 0x83:
    local_64[0] = 3;
LAB_0006c40c:
    local_5a = param_3[iVar10 + 4];
    bVar3 = param_3[iVar10 + 2];
    local_5c = little_endian_read_16(param_3,iVar10 + 6);
    local_59 = param_3[iVar10 + 9];
    FUN_0006badc(piVar13,bVar3,local_64);
    break;
  case 0x91:
    break;
  case 0x93:
    if ((int)(uint)param_3[iVar10 + 1] >> 1 == 1) {
      local_6c[0] = 0xd;
      FUN_0006badc(piVar13,param_3[iVar10 + 2] >> 2,local_6c);
    }
    else if ((int)(uint)param_3[iVar10 + 1] >> 1 == 8) {
      local_44 = *(undefined4 *)(param_3 + iVar10 + 3);
      local_4c = 0xc;
      local_40 = *(undefined2 *)(param_3 + iVar10 + 7);
      local_3e = param_3[iVar10 + 9];
      FUN_0006badc(piVar13,param_3[iVar10 + 2] >> 2,&local_4c);
    }
  }
switchD_0006c37e_caseD_91:
  if ((((char)piVar13[8] == '\0') && (*(char *)((int)piVar13 + 0x21) == '\0')) &&
     (-1 < *(char *)((int)piVar13 + 0x13))) {
    switch(piVar13[2]) {
    case 3:
    case 6:
    case 8:
      break;
    default:
      return;
    case 7:
      if (*(char *)((int)piVar13 + 0x22) == '\0') {
        return;
      }
    }
  }
switchD_0006be20_caseD_3:
  l2cap_request_can_send_now_event((short)piVar13[4]);
  return;
LAB_0006c726:
  do {
    iVar10 = linked_list_iterator_has_next(local_58);
    if (iVar10 == 0) {
      linked_list_iterator_init(local_58,&DAT_00162e58);
      while( true ) {
        do {
          iVar10 = linked_list_iterator_has_next(local_58);
          if (iVar10 == 0) {
            return;
          }
          iVar10 = linked_list_iterator_next(local_58);
        } while (((*(ushort *)(*(int *)(iVar10 + 0xc) + 0x10) != uVar11) ||
                 (*(char *)(iVar10 + 0x2d) == '\0')) ||
                (-1 < (int)((uint)*(byte *)(*(int *)(iVar10 + 0xc) + 0x13) << 0x1f)));
        if (*(char *)(iVar10 + 0x13) != '\0') break;
        bw_debug(0,"[RFC:%d,TXC:0]",*(undefined2 *)(iVar10 + 0x10));
      }
      *(undefined1 *)(iVar10 + 0x2d) = 0;
      if (((*(int *)(iVar10 + 4) != 0) &&
          (puVar9 = (undefined1 *)btMalloc(5), puVar9 != (undefined1 *)0x0)) &&
         (iVar7 = blueware_create_event
                            (puVar9,BLUEWARE_RFC_MORE_SPACE_IND_STRUCT,
                             *(undefined2 *)(iVar10 + 0x10)), iVar7 != 0)) {
        (**(code **)(iVar10 + 4))(*puVar9,*(undefined2 *)(iVar10 + 0x10),puVar9 + 1,4);
        btFree(puVar9);
      }
      goto LAB_0006c214;
    }
    iVar10 = linked_list_iterator_next();
  } while (*(ushort *)(*(int *)(iVar10 + 0xc) + 0x10) != uVar11);
  switch(*(undefined4 *)(iVar10 + 0x18)) {
  case 3:
  case 5:
  case 10:
  case 0xb:
  case 0xd:
    goto switchD_0006c748_caseD_3;
  case 8:
    uVar18 = *(uint *)(iVar10 + 0x1c);
    if ((uVar18 & 0x1400) == 0) goto LAB_0006c75e;
    goto switchD_0006c748_caseD_3;
  case 9:
    if (*(char *)(iVar10 + 0x14) != '\0') goto switchD_0006c748_caseD_3;
  }
  uVar18 = *(uint *)(iVar10 + 0x1c);
LAB_0006c75e:
  if (((uVar18 & 0xbc0) != 0) || (*(char *)(iVar10 + 0x2b) != -1)) goto switchD_0006c748_caseD_3;
  goto LAB_0006c726;
switchD_0006c748_caseD_3:
  local_4c = 0x10;
  local_48 = 0;
  local_64[0] = 1;
  FUN_0006af4c(iVar10,&local_4c,local_64);
  linked_list_iterator_init(local_58,&DAT_00162e58);
  goto LAB_0006c214;
switchD_0006c180_switchD:
  switch(*(undefined4 *)(iVar10 + 8)) {
  case 3:
    *(undefined4 *)(iVar10 + 8) = 4;
    cVar1 = *(char *)(iVar10 + 0x1c);
    iVar7 = l2cap_can_send_packet_now(uVar18);
    if (iVar7 != 0) {
      l2cap_reserve_packet_buffer();
      pbVar8 = (byte *)l2cap_get_outgoing_buffer();
      *pbVar8 = cVar1 << 1 | 1;
      pbVar8[1] = 0x3f;
      pbVar8[2] = 1;
      bVar3 = crc8_calc(pbVar8,3);
      pbVar8[3] = bVar3;
      iVar10 = l2cap_send_prepared(*(undefined2 *)(iVar10 + 0x10),4);
      if (iVar10 != 0) {
        l2cap_release_packet_buffer();
        linked_list_iterator_init(local_58,&DAT_00162e58);
        break;
      }
    }
LAB_0006c226:
    linked_list_iterator_init(local_58,&DAT_00162e58);
    break;
  default:
    linked_list_iterator_init(local_58,&DAT_00162e58);
    break;
  case 6:
    *(undefined4 *)(iVar10 + 8) = 7;
    bVar3 = *(byte *)(iVar10 + 0x1c);
    iVar7 = l2cap_can_send_packet_now(uVar18);
    if (iVar7 != 0) {
      l2cap_reserve_packet_buffer();
      pbVar8 = (byte *)l2cap_get_outgoing_buffer();
      pbVar8[1] = 0x73;
      pbVar8[2] = 1;
      *pbVar8 = (bVar3 ^ 1) << 1 | 1;
      bVar3 = crc8_calc(pbVar8,3);
      pbVar8[3] = bVar3;
      iVar7 = l2cap_send_prepared(*(undefined2 *)(iVar10 + 0x10),4);
      if (iVar7 != 0) {
        l2cap_release_packet_buffer();
      }
    }
    FUN_0006bc1c(iVar10);
    linked_list_iterator_init(local_58,&DAT_00162e58);
    break;
  case 7:
    uVar14 = (uint)*(byte *)(iVar10 + 0x22);
    if (uVar14 == 0) goto LAB_0006c226;
    __n_00 = uVar14;
    if (0x1f < uVar14) {
      __n_00 = 0x20;
    }
    *(undefined1 *)(iVar10 + 0x22) = 0;
    cVar1 = *(char *)(iVar10 + 0x1c);
    local_4c = CONCAT31(CONCAT21(local_4c._2_2_,(char)(__n_00 << 1)) | 1,0x21);
    memcpy((void *)((int)&local_4c + 2),(void *)(iVar10 + 0x23),__n_00);
    iVar7 = l2cap_can_send_packet_now(uVar18);
    if (iVar7 != 0) {
      if (0x1f < uVar14) {
        uVar14 = 0x20;
      }
      l2cap_reserve_packet_buffer();
      uVar18 = uVar14 + 2 & 0xff;
      pbVar8 = (byte *)l2cap_get_outgoing_buffer();
      *pbVar8 = cVar1 << 1 | 1;
      pbVar8[2] = (byte)(uVar18 << 1) | 1;
      pbVar8[1] = 0xef;
      memcpy(pbVar8 + 3,&local_4c,uVar18);
      bVar3 = crc8_calc(pbVar8,2);
      pbVar8[uVar18 + 3] = bVar3;
      iVar10 = l2cap_send_prepared(*(undefined2 *)(iVar10 + 0x10),uVar18 + 4);
      if (iVar10 != 0) {
        l2cap_release_packet_buffer();
      }
    }
    linked_list_iterator_init(local_58,&DAT_00162e58);
    break;
  case 8:
    *(undefined4 *)(iVar10 + 8) = 1;
    bVar3 = *(byte *)(iVar10 + 0x1c);
    iVar7 = l2cap_can_send_packet_now(uVar18);
    if (iVar7 != 0) {
      l2cap_reserve_packet_buffer();
      pbVar8 = (byte *)l2cap_get_outgoing_buffer();
      pbVar8[1] = 0x73;
      pbVar8[2] = 1;
      *pbVar8 = (bVar3 ^ 1) << 1 | 1;
      bVar3 = crc8_calc(pbVar8,3);
      pbVar8[3] = bVar3;
      iVar7 = l2cap_send_prepared(*(undefined2 *)(iVar10 + 0x10),4);
      if (iVar7 != 0) {
        l2cap_release_packet_buffer();
      }
    }
    FUN_0006ae3c(iVar10);
    l2cap_disconnect(uVar18,0x13);
    linked_list_iterator_init(local_58,&DAT_00162e58);
  }
LAB_0006c206:
  linked_list_iterator_init(local_58,&DAT_00162e58);
LAB_0006c214:
  l2cap_request_can_send_now_event(uVar11);
  return;
}
