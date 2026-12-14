// 功能：AVCTP/AVRCP 数据包处理器：解析 AV/C 命令与响应操作码，维护事务状态并生成操作完成/状态/通知事件或回复。
// 名称：FUN_000640a8
// 地址：0x640a8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00064362) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000640a8(int param_1,uint param_2,char *param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  char cVar12;
  uint uVar13;
  size_t __n;
  char cVar14;
  char cVar15;
  undefined1 local_134;
  undefined4 local_133;
  undefined4 local_12f;
  undefined4 local_128;
  undefined2 local_124;
  undefined4 local_122;
  uint local_11e;
  undefined4 local_11a;

  uVar3 = DAT_0015adba;
  if (param_1 == 7) {
    if (DAT_0015ac7e != param_2) {
      return;
    }
    cVar15 = param_3[3];
    uVar5 = avrcp_cmd_opcode(param_3,param_4);
    if (uVar5 == 0x31) {
      if (DAT_0015ac84 != 0xb) {
        return;
      }
      DAT_0015ac84 = 4;
      iVar9 = 0;
      puVar8 = (undefined1 *)btMalloc(3);
      if (puVar8 == (undefined1 *)0x0) {
        return;
      }
      iVar6 = blueware_create_event(puVar8,BLUEWARE_AVCP_OPERATION_COMPLETE_IND_STRUCT);
      if (iVar6 == 0) {
        return;
      }
      uVar2 = *puVar8;
      goto LAB_000643de;
    }
    if (0x31 < uVar5) {
      if (uVar5 != 0x7c) {
        return;
      }
      bVar1 = param_3[6];
      if (DAT_0015ac84 == 10) {
        DAT_0015ac84 = 6;
      }
      else {
        if (DAT_0015ac84 == 0xb) {
          DAT_0015ac84 = 4;
          puVar8 = (undefined1 *)btMalloc(3);
          if ((puVar8 != (undefined1 *)0x0) &&
             (iVar9 = blueware_create_event(puVar8,BLUEWARE_AVCP_OPERATION_COMPLETE_IND_STRUCT),
             iVar9 != 0)) {
            (*blueware_evt_cb)(*puVar8,puVar8 + 1,2);
            btFree(puVar8);
          }
        }
        if (((DAT_0015ac84 == 7) &&
            (puVar8 = (undefined1 *)btMalloc(5), puVar8 != (undefined1 *)0x0)) &&
           (iVar9 = blueware_create_event
                              (puVar8,BLUEWARE_AVCP_OPERATION_STATUS_IND_STRUCT,0xd,bVar1),
           iVar9 != 0)) {
          (*blueware_evt_cb)(*puVar8,puVar8 + 1,4);
          btFree(puVar8);
        }
        if (DAT_0015ac84 == 4) {
          puVar8 = (undefined1 *)btMalloc(5);
          if ((puVar8 != (undefined1 *)0x0) &&
             (iVar9 = blueware_create_event
                                (puVar8,BLUEWARE_AVCP_OPERATION_STATUS_IND_STRUCT,0xe,bVar1 & 0x7f),
             iVar9 != 0)) {
            (*blueware_evt_cb)(*puVar8,puVar8 + 1,4);
            btFree(puVar8);
          }
          if (DAT_0015adc0 != 0) {
            avrcp_request_can_send_now(&DAT_0015ac78,DAT_0015ac7e);
          }
        }
        if (DAT_0015ac84 != 6) {
          return;
        }
      }
      DAT_0015ac8e = DAT_0015ac8e + '\x01';
      _DAT_0015acb0 = _DAT_0015acb0 | 0x80;
      avrcp_request_can_send_now(&DAT_0015ac78,DAT_0015ac7e);
      return;
    }
    if (uVar5 != 0) {
      if (uVar5 != 0x30) {
        return;
      }
      if (DAT_0015ac84 != 0xb) {
        return;
      }
      DAT_0015ac84 = 4;
      puVar8 = (undefined1 *)btMalloc(3);
      if ((puVar8 != (undefined1 *)0x0) &&
         (iVar9 = blueware_create_event(puVar8,BLUEWARE_AVCP_OPERATION_COMPLETE_IND_STRUCT),
         iVar9 != 0)) {
        (*blueware_evt_cb)(*puVar8,puVar8 + 1,2);
        btFree(puVar8);
      }
      DAT_0015ac84 = 4;
      return;
    }
    if (param_4 < 0xd) {
      return;
    }
    local_128 = *(uint *)(param_3 + 6);
    local_124 = *(undefined2 *)(param_3 + 10);
    uVar5 = local_128 >> 0x18;
    local_122 = CONCAT31(local_122._1_3_,param_3[0xc]);
    if (DAT_0015ac84 == 0xb) {
LAB_00064908:
      DAT_0015ac84 = 4;
      puVar8 = (undefined1 *)btMalloc(3);
      if ((puVar8 != (undefined1 *)0x0) &&
         (iVar9 = blueware_create_event(puVar8,BLUEWARE_AVCP_OPERATION_COMPLETE_IND_STRUCT),
         iVar9 != 0)) {
        (*blueware_evt_cb)(*puVar8,puVar8 + 1,2);
        btFree(puVar8);
      }
      switch(uVar5) {
      case 0x10:
        if (param_3[0xd] != '\x03') {
          return;
        }
        iVar9 = 0x40;
        puVar8 = (undefined1 *)btMalloc(0x43);
        if (puVar8 == (undefined1 *)0x0) {
          return;
        }
        iVar6 = blueware_create_event
                          (puVar8,BLUEWARE_AVCP_CAPABILITY_EVENTS_IND_STRUCT,param_3 + 0xe);
        if (iVar6 == 0) {
          return;
        }
        goto LAB_000647c8;
      default:
        return;
      case 0x13:
        if ((byte)param_3[0xd] == 0) {
          cVar12 = '\0';
          cVar15 = '\0';
        }
        else {
          cVar12 = '\0';
          pcVar11 = param_3 + (uint)(byte)param_3[0xd] * 2;
          cVar14 = '\0';
          do {
            cVar15 = param_3[0xf];
            if ((param_3[0xe] != '\x02') && (cVar15 = cVar14, param_3[0xe] == '\x03')) {
              cVar12 = param_3[0xf];
            }
            param_3 = param_3 + 2;
            cVar14 = cVar15;
          } while (param_3 != pcVar11);
        }
        iVar9 = 2;
        puVar8 = (undefined1 *)btMalloc(5);
        if (puVar8 == (undefined1 *)0x0) {
          return;
        }
        iVar6 = blueware_create_event
                          (puVar8,BLUEWARE_AVCP_PLAYER_APP_SETTING_CHANGED_IND_STRUCT,cVar15,cVar12)
        ;
        if (iVar6 == 0) {
          return;
        }
        uVar2 = *puVar8;
LAB_000643de:
        (*blueware_evt_cb)(uVar2,puVar8 + 1,iVar9 + 2);
        btFree(puVar8);
        return;
      case 0x14:
        iVar9 = 0;
        puVar8 = (undefined1 *)btMalloc(3);
        if (puVar8 == (undefined1 *)0x0) {
          return;
        }
        iVar6 = blueware_create_event(puVar8,BLUEWARE_AVCP_PLAYER_APP_SETTING_COMPLETE_IND_STRUCT);
        break;
      case 0x20:
        (*DAT_0015b070)(0x14,0,param_3 + 0xd,param_4 - 0xd & 0xffff);
        return;
      case 0x30:
        uVar10 = big_endian_read_32(param_3,0xd);
        uVar7 = big_endian_read_32(param_3,0x11);
        iVar9 = 9;
        puVar8 = (undefined1 *)btMalloc(0xc);
        if (puVar8 == (undefined1 *)0x0) {
          return;
        }
        iVar6 = blueware_create_event
                          (puVar8,BLUEWARE_AVCP_PLAY_STATUS_CHANGED_IND_STRUCT,param_3[0x15],uVar10,
                           uVar7);
        break;
      case 0x31:
        goto switchD_000646f6_caseD_31;
      }
      if (iVar6 == 0) {
        return;
      }
LAB_000647c8:
      (*blueware_evt_cb)(*puVar8,puVar8 + 1,iVar9 + 2);
      btFree(puVar8);
      return;
    }
    if (uVar5 != 0x31) {
      return;
    }
    if (DAT_0015ac84 != 10) goto LAB_00064908;
switchD_000646f6_caseD_31:
    uVar5 = (uint)(byte)param_3[0xd];
    uVar4 = (ushort)(1 << uVar5);
    uVar3 = ~uVar4;
    if (cVar15 == '\r') {
      DAT_0015adbe = DAT_0015adbe & uVar3;
      if ((1 << uVar5 & 0xffffU & (uint)DAT_0015adc2) != 0) {
        DAT_0015adc2 = uVar3 & DAT_0015adc2;
        goto LAB_00064452;
      }
      switch(uVar5) {
      case 1:
        uVar5 = 1;
        break;
      case 2:
        uVar5 = 2;
        goto LAB_00064b4a;
      default:
        goto switchD_00064aa2_caseD_3;
      case 8:
        uVar5 = 8;
        goto LAB_00064ada;
      case 9:
        uVar5 = 9;
        goto LAB_000649ea;
      case 0xb:
        uVar5 = 0xb;
        goto LAB_00064a64;
      case 0xd:
        uVar5 = 0xd;
        goto LAB_00064a30;
      }
LAB_00064486:
      puVar8 = (undefined1 *)btMalloc(4);
      if (puVar8 != (undefined1 *)0x0) {
        iVar9 = blueware_create_event
                          (puVar8,BLUEWARE_AVCP_PLAYBACK_STATUS_CHANGED_IND_STRUCT,param_3[0xe]);
joined_r0x00064a4c:
        iVar6 = 1;
        if (iVar9 != 0) goto LAB_0006449a;
      }
    }
    else {
      if (cVar15 == '\x0f') {
        DAT_0015adbe = uVar4 | DAT_0015adbe;
      }
      else {
        DAT_0015adc0 = DAT_0015adc0 & uVar3;
        DAT_0015adbe = DAT_0015adbe & uVar3;
        DAT_0015adc2 = uVar3 & DAT_0015adc2;
      }
LAB_00064452:
      switch(uVar5) {
      case 1:
        uVar5 = 0;
        goto LAB_00064486;
      case 2:
        uVar5 = 0;
LAB_00064b4a:
        local_133 = *(undefined4 *)(param_3 + 0xe);
        local_12f = *(undefined4 *)(param_3 + 0x12);
        local_134 = 8;
        iVar9 = 0x40;
        puVar8 = (undefined1 *)btMalloc(0x43);
        if (puVar8 != (undefined1 *)0x0) {
          iVar6 = blueware_create_event(puVar8,BLUEWARE_AVCP_TRACK_CHANGED_IND_STRUCT,&local_134);
joined_r0x00064b2a:
          if (iVar6 != 0) {
            (*blueware_evt_cb)(*puVar8,puVar8 + 1,iVar9 + 2);
            btFree(puVar8);
          }
        }
        break;
      default:
        goto switchD_00064458_caseD_3;
      case 8:
        uVar5 = 0;
LAB_00064ada:
        cVar15 = '\0';
        pcVar11 = param_3 + (uint)(byte)param_3[0xe] * 2;
        cVar12 = '\0';
        for (; param_3 != pcVar11; param_3 = param_3 + 2) {
          cVar14 = param_3[0x10];
          if ((param_3[0xf] != '\x02') && (cVar14 = cVar12, param_3[0xf] == '\x03')) {
            cVar15 = param_3[0x10];
          }
          cVar12 = cVar14;
        }
        iVar9 = 2;
        puVar8 = (undefined1 *)btMalloc(5);
        if (puVar8 != (undefined1 *)0x0) {
          iVar6 = blueware_create_event
                            (puVar8,BLUEWARE_AVCP_PLAYER_APP_SETTING_CHANGED_IND_STRUCT,cVar12,
                             cVar15);
          goto joined_r0x00064b2a;
        }
        break;
      case 9:
        uVar5 = 0;
LAB_000649ea:
        puVar8 = (undefined1 *)btMalloc(3);
        if ((puVar8 != (undefined1 *)0x0) &&
           (iVar9 = blueware_create_event
                              (puVar8,BLUEWARE_AVCP_NOW_PLAYING_CONTENT_CHANGED_IND_STRUCT),
           iVar9 != 0)) {
          (*blueware_evt_cb)(*puVar8,puVar8 + 1,2);
          btFree(puVar8);
        }
        break;
      case 0xb:
        uVar5 = 0;
LAB_00064a64:
        iVar6 = 2;
        puVar8 = (undefined1 *)btMalloc(5);
        if (puVar8 == (undefined1 *)0x0) break;
        uVar10 = big_endian_read_16(param_3,0xe);
        iVar9 = blueware_create_event
                          (puVar8,BLUEWARE_AVCP_ADDRESSED_PLAYER_CHANGED_IND_STRUCT,uVar10);
        if (iVar9 == 0) break;
LAB_0006449a:
        (*blueware_evt_cb)(*puVar8,puVar8 + 1,iVar6 + 2);
        btFree(puVar8);
        break;
      case 0xd:
        uVar5 = 0;
LAB_00064a30:
        puVar8 = (undefined1 *)btMalloc(4);
        if (puVar8 == (undefined1 *)0x0) break;
        iVar9 = blueware_create_event
                          (puVar8,BLUEWARE_AVCP_ABSOLUTE_VOLUME_IND_STRUCT,param_3[0xe] & 0x7f);
        goto joined_r0x00064a4c;
      }
    }
switchD_00064aa2_caseD_3:
    if (((uVar5 != 0) && (-1 < ((int)(uint)(DAT_0015adbe | DAT_0015adc2) >> uVar5) << 0x1f)) &&
       (-1 < ((int)(uint)DAT_0015adc0 >> uVar5) << 0x1f)) {
      DAT_0015adc0 = (ushort)(1 << uVar5) | DAT_0015adc0;
      avrcp_request_can_send_now(&DAT_0015ac78,DAT_0015ac7e);
    }
switchD_00064458_caseD_3:
    if (DAT_0015adc0 == 0) {
      return;
    }
    avrcp_request_can_send_now(&DAT_0015ac78,DAT_0015ac7e);
    return;
  }
  if (param_1 != 8) {
    return;
  }
  if (*param_3 != '\a') {
    avrcp_packet_handler();
    return;
  }
  if (DAT_0015ac7e != param_2) {
    return;
  }
  uVar2 = (undefined1)((ulonglong)DAT_0015ac9c >> 0x20);
  bVar1 = (byte)((ulonglong)DAT_0015aca4 >> 0x20);
  switch(DAT_0015ac84) {
  case 4:
    uVar5 = (uint)DAT_0015adc0;
    if (uVar5 != 0) {
      uVar13 = (uVar5 & 3) >> 1;
      if (-1 < (int)(uVar5 << 0x1e)) {
        if ((int)(uVar5 << 0x1d) < 0) {
          uVar13 = 2;
        }
        else if ((int)(uVar5 << 0x1c) < 0) {
          uVar13 = 3;
        }
        else if ((int)(uVar5 << 0x1b) < 0) {
          uVar13 = 4;
        }
        else if ((int)(uVar5 << 0x1a) < 0) {
          uVar13 = 5;
        }
        else if ((int)(uVar5 << 0x19) < 0) {
          uVar13 = 6;
        }
        else if ((int)(uVar5 << 0x18) < 0) {
          uVar13 = 7;
        }
        else if ((int)(uVar5 << 0x17) < 0) {
          uVar13 = 8;
        }
        else if ((int)(uVar5 << 0x16) < 0) {
          uVar13 = 9;
        }
        else if ((int)(uVar5 << 0x15) < 0) {
          uVar13 = 10;
        }
        else if ((int)(uVar5 << 0x14) < 0) {
          uVar13 = 0xb;
        }
        else if ((int)(uVar5 << 0x13) < 0) {
          uVar13 = 0xc;
        }
        else {
          if (-1 < (int)(uVar5 << 0x12)) {
            return;
          }
          uVar13 = 0xd;
        }
      }
      DAT_0015adc0 = DAT_0015adc0 & ~(ushort)(1 << uVar13);
      DAT_0015ac9c = 0x300000000;
      DAT_0015aca4 = 9;
      DAT_0015ac8e = DAT_0015ac8e + '\x01';
      big_endian_store_24(&DAT_0015acb0,0,0x1958);
      _DAT_0015acb0 = CONCAT13(0x31,_DAT_0015acb0);
      _DAT_0015acb4 = _DAT_0015acb4 & 0xffffff00;
      big_endian_store_16(&DAT_0015acb0,5);
      _DAT_0015acb4 = CONCAT13((char)uVar13,_DAT_0015acb4);
      big_endian_store_32(&DAT_0015acb0,8,0);
      local_11e = _DAT_0015acb4;
      local_122 = _DAT_0015acb0;
      local_11a = (undefined4)DAT_0015acb8;
      local_128._0_2_ = CONCAT11(0x11,DAT_0015ac8e << 4);
      DAT_0015ac84 = 0xb;
      DAT_0015adb0 = 0xc;
      local_128._0_3_ = CONCAT12(0xe,(ushort)local_128);
      local_128 = CONCAT13((char)((ulonglong)DAT_0015ac9c >> 0x20),(undefined3)local_128);
      local_124 = CONCAT11((char)DAT_0015ac9c,
                           (byte)((ulonglong)DAT_0015aca4 >> 0x20) | (byte)((int)DAT_0015aca4 << 3))
      ;
      l2cap_send(DAT_0015ac7e,&local_128,0x12);
    }
    break;
  case 5:
    DAT_0015ac84 = 10;
    goto LAB_0006417e;
  case 6:
  case 8:
    DAT_0015ac84 = 0xb;
LAB_0006417e:
    uVar5 = (uint)DAT_0015adb0;
    local_128 = CONCAT31(0xe11,DAT_0015ac8e << 4);
    local_128 = CONCAT13(uVar2,(undefined3)local_128);
    local_124 = CONCAT11((char)DAT_0015ac9c,bVar1 | (byte)((int)DAT_0015aca4 << 3));
    memcpy(&local_122,&DAT_0015acb0,uVar5);
    l2cap_send(param_2,&local_128,uVar5 + 6);
    break;
  case 0xc:
    uVar5 = (uint)DAT_0015adb8;
    __n = (size_t)DAT_0015adba;
    if (uVar5 == 0) {
      uVar5 = __n + 2;
      if (0xfb < __n) {
        __n = 0xfc;
      }
      local_122 = CONCAT31(local_122._1_3_,(char)DAT_0015ac9c);
      local_124 = CONCAT11(bVar1 | (byte)((int)DAT_0015aca4 << 3),uVar2);
      local_128._0_2_ = CONCAT11((char)(uVar5 / 0xff) + '\x01',DAT_0015ac8e << 4) | 4;
      local_128 = CONCAT22(0xe11,(ushort)local_128);
      memcpy((void *)((int)&local_122 + 1),DAT_0015adb4,__n);
      DAT_0015adb8 = (ushort)__n;
      l2cap_send(param_2,&local_128,__n + 7 & 0xffff);
      avrcp_request_can_send_now(&DAT_0015ac78,DAT_0015ac7e);
    }
    else if ((int)(__n - uVar5) < 0x100) {
      uVar13 = __n - uVar5 & 0xffff;
      local_128 = CONCAT31(local_128._1_3_,DAT_0015ac8e << 4) | 0xc;
      DAT_0015ac84 = 0xb;
      memcpy((void *)((int)&local_128 + 1),(void *)((int)DAT_0015adb4 + uVar5),uVar13);
      DAT_0015adb8 = uVar3;
      l2cap_send(param_2,&local_128,uVar13 + 1 & 0xffff);
    }
    else {
      uVar3 = DAT_0015adb8 + 0xff;
      local_128 = CONCAT31(local_128._1_3_,DAT_0015ac8e << 4) | 8;
      memcpy((void *)((int)&local_128 + 1),(void *)((int)DAT_0015adb4 + uVar5),0xff);
      DAT_0015adb8 = uVar3;
      l2cap_send(param_2,&local_128,0x100);
      avrcp_request_can_send_now(&DAT_0015ac78,DAT_0015ac7e);
    }
  }
  return;
}
