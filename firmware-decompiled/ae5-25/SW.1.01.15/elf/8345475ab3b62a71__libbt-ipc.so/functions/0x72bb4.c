// 功能：GATT 客户端应答分发器：解析 ATT 错误、MTU 交换、服务/特征/描述符发现、读写与通知报文，更新发现状态并通过 Blueware 事件上报。
// 名称：FUN_00072bb4
// 地址：0x72bb4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00072bb4(int param_1,uint param_2,char *param_3,uint param_4)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar11;
  char cVar12;
  short sVar13;
  ushort uVar14;
  code *pcVar15;
  uint uVar16;
  char *pcVar17;
  uint local_6c;
  undefined1 auStack_54 [16];
  undefined2 local_44 [2];
  char local_40;
  undefined1 auStack_3e [2];
  undefined1 auStack_3c [2];
  undefined1 auStack_3a [22];

  iVar8 = DAT_00174d28;
  if (param_1 == 8) {
    DAT_00174d28 = iVar8;
    if (*param_3 != '\a') {
      return;
    }
    goto switchD_00072c22_caseD_2;
  }
  if (param_1 != 0xb) {
    return;
  }
  cVar12 = *param_3;
  if (cVar12 == '\x1b') {
    uVar7 = little_endian_read_16(param_3,1);
    pcVar17 = param_3 + -5;
    uVar16 = param_4 - 3 & 0xffff;
    param_3[-5] = -0x59;
    param_3[-4] = (char)uVar16 + '\x06';
    little_endian_store_16(pcVar17,2,param_2);
    little_endian_store_16(pcVar17,4,uVar7);
    little_endian_store_16(pcVar17,6,uVar16);
    if (DAT_00174d38 != param_2) {
      return;
    }
    uVar16 = param_4 + 5 & 0xffff;
    if (DAT_00174d2c != (code *)0x0) {
      (*DAT_00174d2c)(0x17,0,pcVar17,uVar16);
    }
    linked_list_iterator_init(local_44,&DAT_00174d98);
    uVar11 = extraout_r1;
    do {
      iVar8 = linked_list_iterator_has_next(local_44,uVar11);
      if (iVar8 == 0) {
        return;
      }
      while( true ) {
        iVar8 = linked_list_iterator_next(local_44);
        uVar11 = (uint)*(ushort *)(iVar8 + 8);
        if (uVar11 != 0xffff && param_2 != uVar11) break;
        if (uVar7 != *(ushort *)(iVar8 + 10) && *(ushort *)(iVar8 + 10) != 0) {
          uVar11 = 1;
          break;
        }
        (**(code **)(iVar8 + 4))(4,0,pcVar17,uVar16);
        iVar8 = linked_list_iterator_has_next(local_44);
        if (iVar8 == 0) {
          return;
        }
      }
    } while( true );
  }
  if (cVar12 == '\x1d') {
    if (DAT_00174d38 != param_2) {
      if (DAT_00174d28 != 0) {
        return;
      }
      iVar4 = hci_connection_for_handle(param_2);
      if (iVar4 == 0) {
        return;
      }
      DAT_00174d48 = iVar8;
      DAT_00174d44 = 0;
      DAT_00174d38 = (ushort)param_2;
      DAT_00174d42 = 0x17;
      cVar12 = *param_3;
      uVar7 = param_2;
      goto LAB_00072c1c;
    }
switchD_00072c22_caseD_1d:
    DAT_00174d28 = iVar8;
    uVar7 = little_endian_read_16(param_3,1);
    pcVar17 = param_3 + -5;
    uVar16 = param_4 - 3 & 0xffff;
    param_3[-5] = -0x58;
    param_3[-4] = (char)uVar16 + '\x06';
    little_endian_store_16(pcVar17,2,param_2);
    little_endian_store_16(pcVar17,4,uVar7);
    little_endian_store_16(pcVar17,6,uVar16);
    if (DAT_00174d38 == param_2) {
      uVar16 = param_4 + 5 & 0xffff;
      if (DAT_00174d2c != (code *)0x0) {
        (*DAT_00174d2c)(0x17,0,pcVar17,uVar16);
      }
      linked_list_iterator_init(local_44,&DAT_00174d98);
      uVar11 = extraout_r1_00;
LAB_00073358:
      iVar8 = linked_list_iterator_has_next(local_44,uVar11);
      if (iVar8 != 0) {
        while( true ) {
          iVar8 = linked_list_iterator_next(local_44);
          uVar11 = (uint)*(ushort *)(iVar8 + 8);
          if (param_2 != uVar11 && uVar11 != 0xffff) break;
          if (uVar7 != *(ushort *)(iVar8 + 10) && *(ushort *)(iVar8 + 10) != 0) {
            uVar11 = 1;
            break;
          }
          (**(code **)(iVar8 + 4))(4,0,pcVar17,uVar16);
          iVar8 = linked_list_iterator_has_next(local_44);
          if (iVar8 == 0) goto LAB_0007339c;
        }
        goto LAB_00073358;
      }
    }
LAB_0007339c:
    DAT_00174d81 = 1;
    goto switchD_00072c22_caseD_2;
  }
  uVar7 = (uint)DAT_00174d38;
  if (param_2 != uVar7) {
    return;
  }
LAB_00072c1c:
  uVar14 = DAT_00174d6c;
  uVar3 = DAT_00174d6a;
  DAT_00174d28 = iVar8;
  switch(cVar12) {
  case '\x01':
    if (param_4 < 5) {
      return;
    }
    cVar12 = param_3[4];
    if (cVar12 != '\n') {
      if (iVar8 == 0) break;
      DAT_00174d28 = 0;
      libMessageCancel(0x71d81,0);
      local_44[0] = 0x3a0;
      little_endian_store_16(local_44,2,DAT_00174d38);
      local_40 = cVar12;
      pcVar15 = DAT_00174d30;
joined_r0x00073c72:
      DAT_00174d30 = pcVar15;
      if (DAT_00174d2c != (code *)0x0) {
        (*DAT_00174d2c)((undefined1)local_44[0],0,local_44,5);
      }
      goto LAB_00073180;
    }
    switch(iVar8) {
    case 2:
    case 4:
    case 10:
    case 0xc:
      break;
    default:
      if (iVar8 == 0) goto switchD_00072c22_caseD_2;
      DAT_00174d28 = 0;
      libMessageCancel(0x71d81,0);
      goto LAB_00073d1a;
    case 6:
    case 8:
      FUN_00071de4(&DAT_00174d20,DAT_00174d60);
      break;
    case 0x14:
      DAT_00174d28 = 0;
      libMessageCancel(0x71d81,0);
      if (_DAT_00174d5e != DAT_00174d62) goto LAB_00073166;
LAB_00073d1a:
      local_44[0] = 0x3a0;
      little_endian_store_16(local_44,2,DAT_00174d38);
      local_40 = '\n';
      goto joined_r0x00073d2a;
    }
LAB_00073622:
    DAT_00174d28 = 0;
    libMessageCancel(0x71d81,0);
    goto LAB_00073166;
  case '\x03':
    uVar7 = little_endian_read_16(param_3,1);
    uVar16 = l2cap_max_le_mtu();
    bw_debug(0,"att_exchange_mtu_response:%d %d %d",uVar7,uVar16,DAT_00174d44);
    if (uVar16 <= uVar7) {
      uVar7 = uVar16;
    }
    DAT_00174d48 = 2;
    DAT_00174d44 = 0;
    DAT_00174d42 = (ushort)uVar7;
    uVar7 = (uVar7 & 0xffff) - 3 & 0xffff;
    if (((DAT_00174d2c != (code *)0x0) &&
        (puVar10 = (undefined1 *)btMalloc(7), puVar10 != (undefined1 *)0x0)) &&
       (iVar8 = blueware_create_event
                          (puVar10,BLUEWARE_GATT_MTU_EXCHANGED_IND_STRUCT,DAT_00174d38,uVar7),
       iVar8 != 0)) {
      (*DAT_00174d2c)(*puVar10,0,puVar10 + 1,6);
      btFree(puVar10);
    }
    local_44[0] = 0x4ab;
    little_endian_store_16(local_44,2,DAT_00174d38);
    little_endian_store_16(local_44,4,uVar7);
    pcVar15 = DAT_00174d30;
    if (DAT_00174d2c != (code *)0x0) {
      (*DAT_00174d2c)((undefined1)local_44[0],0,local_44,6);
    }
    if (pcVar15 != (code *)0x0) {
      (*pcVar15)(4,0,local_44,6);
    }
    break;
  case '\x05':
    if (param_3[1] == '\x02') {
      iVar4 = 0x12;
    }
    else {
      iVar4 = 4;
    }
    uVar7 = little_endian_read_16(param_3,param_4 - iVar4);
    uVar16 = param_4 - 2 & 0xffff;
    if (uVar16 != 0) {
      iVar8 = 0;
      do {
        while( true ) {
          uVar5 = little_endian_read_16(param_3 + 2,iVar8);
          if (iVar4 == 4) {
            uVar6 = little_endian_read_16(param_3 + 2,iVar8 + 2);
            uuid_add_bluetooth_prefix(auStack_54,uVar6);
          }
          else {
            reverse_128(param_3 + iVar8 + 4,auStack_54);
          }
          local_44[0] = 0x14a4;
          little_endian_store_16(local_44,2,DAT_00174d38);
          little_endian_store_16(local_44,4,uVar5);
          reverse_128(auStack_54,auStack_3e);
          pcVar15 = DAT_00174d30;
          if (DAT_00174d2c != (code *)0x0) {
            (*DAT_00174d2c)((undefined1)local_44[0],0,local_44,0x16);
          }
          if (pcVar15 == (code *)0x0) break;
          iVar8 = iVar8 + iVar4;
          (*pcVar15)(4,0,local_44,0x16);
          if ((int)uVar16 <= iVar8) goto LAB_00072f84;
        }
        iVar8 = iVar8 + iVar4;
      } while (iVar8 < (int)uVar16);
    }
LAB_00072f84:
    if (uVar7 < DAT_00174d60) {
      _DAT_00174d5e = (short)uVar7 + 1;
      DAT_00174d28 = 9;
      break;
    }
    goto LAB_00073152;
  case '\a':
    if (1 < (int)param_4) {
      iVar4 = 1;
      do {
        while( true ) {
          uVar5 = little_endian_read_16(param_3,iVar4);
          uVar7 = little_endian_read_16(param_3,iVar4 + 2);
          local_44[0] = 0x16a1;
          little_endian_store_16(local_44,2,DAT_00174d38);
          little_endian_store_16(local_44,4,uVar5);
          little_endian_store_16(local_44,6,uVar7);
          reverse_128(&DAT_00174d4e,auStack_3c);
          pcVar15 = DAT_00174d30;
          if (DAT_00174d2c != (code *)0x0) {
            (*DAT_00174d2c)((undefined1)local_44[0],0,local_44,0x18);
          }
          if (pcVar15 == (code *)0x0) break;
          iVar4 = iVar4 + 4;
          (*pcVar15)(4,0,local_44,0x18);
          if ((int)param_4 <= iVar4) goto LAB_00072e96;
        }
        iVar4 = iVar4 + 4;
      } while (iVar4 < (int)param_4);
LAB_00072e96:
      if (uVar7 < DAT_00174d60) {
        _DAT_00174d5e = (short)uVar7 + 1;
        DAT_00174d28 = 3;
        break;
      }
    }
LAB_00072ec0:
    DAT_00174d28 = 0;
    libMessageCancel(0x71d81,0);
    goto LAB_00073166;
  case '\t':
    switch(iVar8) {
    case 6:
    case 8:
      FUN_00071e7c(&DAT_00174d20,param_3,param_4);
      uVar5 = little_endian_read_16(param_3,(param_4 - (byte)param_3[1]) + 3);
      FUN_00071f58(&DAT_00174d20,uVar5);
      break;
    case 0xc:
      bVar1 = param_3[1];
      local_6c = (uint)bVar1;
      if (local_6c < 7) {
        _DAT_00174d5e = little_endian_read_16(param_3,2);
        DAT_00174d62 = little_endian_read_16(param_3,4);
        DAT_00174d64 = little_endian_read_16(param_3,6);
        DAT_00174d28 = 0xd;
        break;
      }
      if (2 < param_4) {
        uVar7 = 2;
        do {
          uVar5 = little_endian_read_16(param_3,uVar7);
          DAT_00174d62 = little_endian_read_16(param_3,uVar7 + 2);
          DAT_00174d64 = little_endian_read_16(param_3,uVar7 + 4);
          uVar6 = little_endian_read_16(param_3,uVar7 + 6);
          uuid_add_bluetooth_prefix(auStack_54,uVar6);
          uVar2 = DAT_00174d64;
          uVar3 = DAT_00174d62;
          local_44[0] = 0x18a3;
          little_endian_store_16(local_44,2,DAT_00174d38);
          little_endian_store_16(local_44,4,uVar5);
          little_endian_store_16(local_44,6,uVar3);
          little_endian_store_16(local_44,8,uVar2);
          reverse_128(auStack_54,auStack_3a);
          pcVar15 = DAT_00174d30;
          if (DAT_00174d2c != (code *)0x0) {
            (*DAT_00174d2c)((undefined1)local_44[0],0,local_44,0x1a);
          }
          if (pcVar15 != (code *)0x0) {
            (*pcVar15)(4,0,local_44,0x1a);
          }
          uVar7 = uVar7 + bVar1 & 0xffff;
        } while (uVar7 < param_4);
        local_6c = (uint)(byte)param_3[1];
      }
      uVar7 = little_endian_read_16(param_3,param_4 - local_6c);
      if (uVar7 < DAT_00174d60) {
        _DAT_00174d5e = (short)uVar7 + 1;
        DAT_00174d28 = 0xb;
        break;
      }
      goto LAB_00073e20;
    case 0x14:
      bVar1 = param_3[1];
      uVar7 = (uint)bVar1;
      if (param_4 < 3) {
        uVar16 = 0;
      }
      else {
        uVar11 = 2;
        do {
          uVar16 = little_endian_read_16(param_3,uVar11);
          uVar3 = DAT_00174d38;
          pcVar17 = param_3 + (uVar11 - 6);
          param_3[uVar11 - 6] = -0x5b;
          param_3[uVar11 - 5] = bVar1 + 4;
          little_endian_store_16(pcVar17,2,uVar3);
          little_endian_store_16(pcVar17,4,uVar16);
          little_endian_store_16(pcVar17,6,uVar7 - 2 & 0xffff);
          pcVar15 = DAT_00174d30;
          if (DAT_00174d2c != (code *)0x0) {
            (*DAT_00174d2c)(param_3[uVar11 - 6],0,pcVar17,uVar7 + 6);
          }
          if (pcVar15 != (code *)0x0) {
            (*pcVar15)(4,0,pcVar17,uVar7 + 6);
          }
          uVar11 = uVar11 + uVar7 & 0xffff;
        } while (uVar11 < param_4);
      }
      if (uVar16 < DAT_00174d60) {
        _DAT_00174d5e = (short)uVar16 + 1;
        DAT_00174d28 = 0x13;
        break;
      }
LAB_00073e20:
      FUN_00071cac(&DAT_00174d20);
      break;
    case 0x24:
      DAT_00174d7c = little_endian_read_16(param_3,2);
      DAT_00174d28 = 0x25;
    }
    break;
  case '\v':
    if (iVar8 == 0x10) {
      DAT_00174d28 = 0;
      libMessageCancel(0x71d81,0);
      FUN_00071d08(&DAT_00174d30,DAT_00174d38,DAT_00174d6a,param_3 + 1,param_4 - 1 & 0xffff);
      local_44[0] = 0x3a0;
      little_endian_store_16(local_44,2,DAT_00174d38);
      local_40 = '\0';
      pcVar15 = DAT_00174d30;
      goto joined_r0x00073c72;
    }
    if (iVar8 != 0x28) {
      if (iVar8 != 0xe) break;
      reverse_128(param_3 + 1,auStack_54);
      uVar2 = DAT_00174d64;
      uVar14 = DAT_00174d62;
      uVar3 = _DAT_00174d5e;
      local_44[0] = 0x18a3;
      little_endian_store_16(local_44,2,DAT_00174d38);
      little_endian_store_16(local_44,4,uVar3);
      little_endian_store_16(local_44,6,uVar14);
      little_endian_store_16(local_44,8,uVar2);
      reverse_128(auStack_54,auStack_3a);
      pcVar15 = DAT_00174d30;
      if (DAT_00174d2c != (code *)0x0) {
        (*DAT_00174d2c)((undefined1)local_44[0],0,local_44,0x1a);
      }
      if (pcVar15 != (code *)0x0) {
        (*pcVar15)(4,0,local_44,0x1a);
      }
      if (_DAT_00174d5e < DAT_00174d60) {
        _DAT_00174d5e = _DAT_00174d5e + 1;
        DAT_00174d28 = 0xb;
        break;
      }
      goto LAB_00072ec0;
    }
    DAT_00174d28 = 0;
    libMessageCancel(0x71d81,0);
    uVar14 = DAT_00174d6a;
    uVar3 = DAT_00174d38;
    pcVar17 = param_3 + -7;
    uVar7 = param_4 - 1 & 0xffff;
    param_3[-6] = (char)uVar7 + '\x06';
    param_3[-7] = -0x57;
    little_endian_store_16(pcVar17,2,uVar3);
    little_endian_store_16(pcVar17,4,uVar14);
    little_endian_store_16(pcVar17,6,uVar7);
    pcVar15 = DAT_00174d30;
    uVar7 = param_4 + 7 & 0xffff;
    if (DAT_00174d2c != (code *)0x0) {
      (*DAT_00174d2c)(param_3[-7],0,pcVar17,uVar7);
    }
    if (pcVar15 != (code *)0x0) {
      (*pcVar15)(4,0,pcVar17,uVar7);
    }
    local_44[0] = 0x3a0;
    little_endian_store_16(local_44,2,DAT_00174d38);
    pcVar15 = DAT_00174d30;
    local_40 = '\0';
    if (DAT_00174d2c != (code *)0x0) {
      (*DAT_00174d2c)((undefined1)local_44[0],0,local_44,5);
    }
    goto LAB_00073180;
  case '\r':
    uVar7 = param_4 - 1 & 0xffff;
    if (iVar8 == 0x12) {
      pcVar17 = param_3 + -9;
      param_3[-9] = -0x5a;
      param_3[-8] = (char)uVar7 + '\b';
      little_endian_store_16(pcVar17,2);
      little_endian_store_16(pcVar17,4,uVar3);
      little_endian_store_16(pcVar17,6,uVar14);
      little_endian_store_16(pcVar17,8,uVar7);
      pcVar15 = DAT_00174d30;
      uVar16 = param_4 + 9 & 0xffff;
      if (DAT_00174d2c != (code *)0x0) {
        (*DAT_00174d2c)(param_3[-9],0,pcVar17,uVar16);
      }
      if (pcVar15 != (code *)0x0) {
        (*pcVar15)(4,0,pcVar17,uVar16);
      }
      FUN_00072064(&DAT_00174d20,0x11,uVar7);
    }
    else if (iVar8 == 0x2a) {
      pcVar17 = param_3 + -9;
      param_3[-9] = -0x56;
      param_3[-8] = (char)uVar7 + '\b';
      little_endian_store_16(pcVar17,2);
      little_endian_store_16(pcVar17,4,uVar3);
      little_endian_store_16(pcVar17,6,uVar14);
      little_endian_store_16(pcVar17,8,uVar7);
      pcVar15 = DAT_00174d30;
      uVar16 = param_4 + 9 & 0xffff;
      if (DAT_00174d2c != (code *)0x0) {
        (*DAT_00174d2c)(param_3[-9],0,pcVar17,uVar16);
      }
      if (pcVar15 != (code *)0x0) {
        (*pcVar15)(4,0,pcVar17,uVar16);
      }
      FUN_00072064(&DAT_00174d20,0x29,uVar7);
    }
    break;
  case '\x0f':
    if (iVar8 != 0x16) break;
    FUN_00071d08(&DAT_00174d30,uVar7,0,param_3 + 1,param_4 - 1 & 0xffff);
    goto LAB_000733da;
  case '\x11':
    if (iVar8 != 2) break;
    local_6c = (uint)(byte)param_3[1];
    if ((1 < param_4) && (uVar7 = local_6c - 4 & 0xff, (int)(local_6c + 2) <= (int)param_4)) {
      iVar4 = 2;
      do {
        while( true ) {
          uVar5 = little_endian_read_16(param_3,iVar4);
          uVar6 = little_endian_read_16(param_3,iVar4 + 2);
          if (uVar7 == 2) {
            uVar9 = little_endian_read_16(param_3,iVar4 + 4);
            uuid_add_bluetooth_prefix(auStack_54,uVar9);
          }
          else {
            if (uVar7 != 0x10) goto LAB_00073254;
            reverse_128(param_3 + iVar4 + 4,auStack_54);
          }
          local_44[0] = 0x16a1;
          little_endian_store_16(local_44,2,DAT_00174d38);
          little_endian_store_16(local_44,4,uVar5);
          little_endian_store_16(local_44,6,uVar6);
          reverse_128(auStack_54,auStack_3c);
          pcVar15 = DAT_00174d30;
          if (DAT_00174d2c != (code *)0x0) {
            (*DAT_00174d2c)((undefined1)local_44[0],0,local_44,0x18);
          }
          if (pcVar15 == (code *)0x0) break;
          (*pcVar15)(4,0,local_44,0x18);
          iVar4 = iVar4 + local_6c;
          if ((int)param_4 < (int)(iVar4 + local_6c)) goto LAB_00073254;
        }
        iVar4 = iVar4 + local_6c;
      } while ((int)(local_6c + iVar4) <= (int)param_4);
LAB_00073254:
      local_6c = (uint)(byte)param_3[1];
    }
    uVar7 = little_endian_read_16(param_3,(param_4 - local_6c) + 2);
    if (uVar7 < DAT_00174d60) {
      _DAT_00174d5e = (short)uVar7 + 1;
      DAT_00174d28 = 1;
      break;
    }
LAB_000733da:
    DAT_00174d28 = 0;
    libMessageCancel(0x71d81,0);
LAB_000733ea:
    local_44[0] = 0x3a0;
    little_endian_store_16(local_44,2,DAT_00174d38);
    pcVar15 = DAT_00174d30;
    local_40 = '\0';
    if (DAT_00174d2c != (code *)0x0) {
      (*DAT_00174d2c)((undefined1)local_44[0],0,local_44,5);
    }
    if (pcVar15 != (code *)0x0) {
      (*pcVar15)(4,0,local_44,5);
    }
    break;
  case '\x13':
    if (((iVar8 != 0x26) && (iVar8 != 0x2c)) && (iVar8 != 0x18)) break;
LAB_00073152:
    DAT_00174d28 = 0;
    libMessageCancel(0x71d81,0);
LAB_00073166:
    local_44[0] = 0x3a0;
    little_endian_store_16(local_44,2,DAT_00174d38);
    local_40 = '\0';
joined_r0x00073d2a:
    pcVar15 = DAT_00174d30;
    if (DAT_00174d2c != (code *)0x0) {
LAB_00073174:
      pcVar15 = DAT_00174d30;
      (*DAT_00174d2c)((undefined1)local_44[0],0,local_44,5);
    }
LAB_00073180:
    if (pcVar15 != (code *)0x0) {
      (*pcVar15)(4,0,local_44,5);
    }
    break;
  case '\x17':
    switch(iVar8) {
    case 0x1a:
      DAT_00174d6c = little_endian_read_16(param_3,3);
      uVar16 = (uint)DAT_00174d42;
      uVar7 = l2cap_max_le_mtu();
      if (uVar7 < uVar16) {
        uVar16 = l2cap_max_le_mtu();
        uVar7 = (uint)DAT_00174d42;
      }
      else {
        uVar16 = (uint)DAT_00174d42;
        uVar7 = uVar16;
      }
      if ((uint)DAT_00174d6c < (uint)DAT_00174d6e) {
        uVar11 = (uint)DAT_00174d6e - (uint)DAT_00174d6c;
        sVar13 = (short)(uVar16 - 5);
        if ((uVar11 & 0xffff) <= (uVar16 - 5 & 0xffff)) {
          sVar13 = (short)uVar11;
        }
      }
      else {
        sVar13 = 0;
      }
      DAT_00174d6c = sVar13 + DAT_00174d6c;
      uVar16 = l2cap_max_le_mtu();
      if (uVar16 < uVar7) {
        uVar3 = l2cap_max_le_mtu();
      }
      else {
        uVar3 = DAT_00174d42;
      }
      if (DAT_00174d6c < DAT_00174d6e) {
        uVar14 = uVar3 - 5;
        if ((ushort)(DAT_00174d6e - DAT_00174d6c) <= (ushort)(uVar3 - 5)) {
          uVar14 = DAT_00174d6e - DAT_00174d6c;
        }
        if (uVar14 != 0) {
          DAT_00174d28 = 0x19;
          goto switchD_00072c22_caseD_2;
        }
      }
      break;
    default:
      goto switchD_00072c22_caseD_2;
    case 0x1c:
      uVar7 = little_endian_read_16(param_3,1);
      uVar16 = little_endian_read_16(param_3,3);
      if (((DAT_00174d6a != uVar7) || (uVar16 != DAT_00174d6c)) ||
         (iVar8 = memcmp((void *)(uVar16 + DAT_00174d70),param_3 + 5,param_4 - 5), iVar8 != 0)) {
        DAT_00174d28 = 0x21;
        goto switchD_00072c22_caseD_2;
      }
      DAT_00174d6c = little_endian_read_16(param_3,3);
      uVar16 = (uint)DAT_00174d42;
      uVar7 = l2cap_max_le_mtu();
      if (uVar7 < uVar16) {
        uVar3 = l2cap_max_le_mtu();
      }
      else {
        uVar3 = DAT_00174d42;
      }
      if (DAT_00174d6c < DAT_00174d6e) {
        uVar14 = uVar3 - 5;
        if ((ushort)(DAT_00174d6e - DAT_00174d6c) <= (ushort)(uVar3 - 5)) {
          uVar14 = DAT_00174d6e - DAT_00174d6c;
        }
      }
      else {
        uVar14 = 0;
      }
      DAT_00174d6c = uVar14 + DAT_00174d6c;
      uVar16 = (uint)DAT_00174d42;
      uVar7 = l2cap_max_le_mtu();
      if (uVar7 < uVar16) {
        uVar3 = l2cap_max_le_mtu();
      }
      else {
        uVar3 = DAT_00174d42;
      }
      if (DAT_00174d6c < DAT_00174d6e) {
        uVar14 = uVar3 - 5;
        if ((ushort)(DAT_00174d6e - DAT_00174d6c) <= (ushort)(uVar3 - 5)) {
          uVar14 = DAT_00174d6e - DAT_00174d6c;
        }
        if (uVar14 != 0) {
          DAT_00174d28 = 0x1b;
          goto switchD_00072c22_caseD_2;
        }
      }
      break;
    case 0x2e:
      DAT_00174d6c = little_endian_read_16(param_3,3);
      uVar16 = (uint)DAT_00174d42;
      uVar7 = l2cap_max_le_mtu();
      if (uVar7 < uVar16) {
        uVar16 = l2cap_max_le_mtu();
        uVar7 = (uint)DAT_00174d42;
      }
      else {
        uVar16 = (uint)DAT_00174d42;
        uVar7 = uVar16;
      }
      if ((uint)DAT_00174d6c < (uint)DAT_00174d6e) {
        uVar11 = (uint)DAT_00174d6e - (uint)DAT_00174d6c;
        sVar13 = (short)(uVar16 - 5);
        if ((uVar11 & 0xffff) <= (uVar16 - 5 & 0xffff)) {
          sVar13 = (short)uVar11;
        }
      }
      else {
        sVar13 = 0;
      }
      DAT_00174d6c = sVar13 + DAT_00174d6c;
      uVar16 = l2cap_max_le_mtu();
      if (uVar16 < uVar7) {
        uVar3 = l2cap_max_le_mtu();
      }
      else {
        uVar3 = DAT_00174d42;
      }
      if (DAT_00174d6c < DAT_00174d6e) {
        uVar14 = uVar3 - 5;
        if ((ushort)(DAT_00174d6e - DAT_00174d6c) <= (ushort)(uVar3 - 5)) {
          uVar14 = DAT_00174d6e - DAT_00174d6c;
        }
        if (uVar14 != 0) {
          DAT_00174d28 = 0x2d;
          goto switchD_00072c22_caseD_2;
        }
      }
      DAT_00174d28 = 0x2f;
      goto switchD_00072c22_caseD_2;
    case 0x32:
      DAT_00174d28 = 0;
      libMessageCancel(0x71d81);
      uVar7 = little_endian_read_16(param_3,1);
      uVar16 = little_endian_read_16(param_3,3);
      if (((DAT_00174d6a != uVar7) || (uVar16 != DAT_00174d6c)) ||
         (iVar8 = memcmp((void *)(uVar16 + DAT_00174d70),param_3 + 5,param_4 - 5), iVar8 != 0)) {
        local_44[0] = 0x3a0;
        little_endian_store_16(local_44,2,DAT_00174d38);
        pcVar15 = DAT_00174d30;
        local_40 = '~';
        if (DAT_00174d2c != (code *)0x0) {
          (*DAT_00174d2c)((undefined1)local_44[0],0,local_44,5);
        }
        goto LAB_00073180;
      }
      goto LAB_000733ea;
    }
    DAT_00174d28 = 0x1d;
    break;
  case '\x19':
    switch(iVar8) {
    case 0x1e:
      break;
    default:
      goto switchD_00072c22_caseD_2;
    case 0x20:
      break;
    case 0x22:
      DAT_00174d28 = 0;
      libMessageCancel(0x71d81,0);
      local_44[0] = 0x3a0;
      little_endian_store_16(local_44,2,DAT_00174d38);
      local_40 = '~';
      pcVar15 = DAT_00174d30;
      if (DAT_00174d2c == (code *)0x0) goto LAB_00073180;
      goto LAB_00073174;
    case 0x30:
    }
    goto LAB_00073622;
  case '\x1d':
    goto switchD_00072c22_caseD_1d;
  }
switchD_00072c22_caseD_2:
  FUN_00072108();
  return;
}
