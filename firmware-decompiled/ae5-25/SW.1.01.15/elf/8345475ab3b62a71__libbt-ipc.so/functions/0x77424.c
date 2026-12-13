// 功能：功能未能确认；可见对 l2cap_request_can_send_now_event、btstack_hid_report_id_declared 的调用。
// 名称：FUN_00077424
// 地址：0x77424
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00077424(int param_1,uint param_2,byte *param_3,uint param_4)

{
  ushort uVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint local_54;
  undefined1 local_50 [52];

  if (param_1 != 8) {
    if (param_1 != 7) {
      return;
    }
    uVar4 = (uint)DAT_00179bb0._6_2_;
    if ((uVar4 != param_2) && ((ushort)DAT_00179bb8 != param_2)) {
      return;
    }
    uVar9 = (uint)*param_3;
    switch((int)uVar9 >> 4) {
    case 1:
      if ((uVar9 & 0xf) - 3 < 2) {
        return;
      }
      DAT_00179ba8._0_4_ = 8;
      goto LAB_000776f0;
    default:
      DAT_00179ba8._0_4_ = 8;
      l2cap_request_can_send_now_event();
      return;
    case 4:
      DAT_00179bb8._4_4_ = uVar9 & 3;
      DAT_00179ba8._0_4_ = 3;
      DAT_00179bc0._0_2_ = 0;
      DAT_00179bc8._0_4_ = 0;
      if (DAT_00179bc8._4_4_ == 0) {
        if (param_4 < 2) {
          DAT_00179bc8._0_4_ = 4;
          goto LAB_000776f0;
        }
        uVar4 = (uint)param_3[1];
        uVar9 = 2;
        DAT_00179bc0._0_2_ = (ushort)param_3[1];
LAB_00077982:
        if (1 < uVar4 - 1) {
          DAT_00179bc8._0_4_ = 2;
        }
      }
      else {
        if (DAT_00179bc8._4_4_ == 1) {
          iVar5 = btstack_hid_report_id_declared(DAT_00179bd8,DAT_00179bd0._4_4_);
          if (iVar5 == 0) {
            if ((1 < param_4) && ((-1 < (int)((uint)*param_3 << 0x1c) || (param_4 != 2)))) {
              uVar4 = (uint)DAT_00179bb0._6_2_;
              DAT_00179bc8._0_4_ = 2;
              goto LAB_000776f0;
            }
            uVar9 = 1;
          }
          else {
            if (param_4 < 2) {
              uVar4 = (uint)DAT_00179bb0._6_2_;
              DAT_00179bc8._0_4_ = 4;
              goto LAB_000776f0;
            }
            uVar9 = 2;
            DAT_00179bc0._0_2_ = (ushort)param_3[1];
          }
          if ((int)DAT_00179bc8 != 0) {
            uVar4 = (uint)DAT_00179bb0._6_2_;
            goto LAB_000776f0;
          }
        }
        else {
          uVar9 = 1;
        }
        uVar4 = (uint)(ushort)DAT_00179bc0;
        if (DAT_00179bc8._4_4_ == 0) goto LAB_00077982;
        iVar5 = btstack_hid_id_valid(uVar4,DAT_00179bd8,DAT_00179bd0._4_4_);
        uVar4 = (uint)(ushort)DAT_00179bc0;
        if (iVar5 == 2) {
          DAT_00179bc8._0_4_ = 2;
        }
        if (DAT_00179bc8._4_4_ != 0) {
          DAT_00179bc0._2_2_ =
               btstack_hid_get_report_size_for_id
                         (uVar4,DAT_00179bb8._4_4_,DAT_00179bd8,DAT_00179bd0._4_4_);
          uVar4 = uVar9 + DAT_00179bc0._2_2_;
          goto LAB_000779a4;
        }
      }
      if (uVar4 == 1) {
        uVar4 = uVar9 + 8;
        DAT_00179bc0._2_2_ = 8;
      }
      else if (uVar4 == 2) {
        uVar4 = uVar9 + 3;
        DAT_00179bc0._2_2_ = 3;
      }
      else {
        DAT_00179bc0._2_2_ = 0;
        uVar4 = uVar9;
      }
LAB_000779a4:
      local_54 = uVar4;
      if (((int)((uint)*param_3 << 0x1c) < 0) && ((int)uVar9 < (int)param_4)) {
        iVar5 = little_endian_read_16(param_3,uVar9);
        if (iVar5 < (int)uVar4) {
          uVar8 = little_endian_read_16(param_3,uVar9);
        }
        else {
          uVar8 = uVar4;
        }
        if (uVar8 < 0x30) {
          iVar5 = little_endian_read_16(param_3,uVar9);
          uVar3 = (short)uVar4;
          if (iVar5 < (int)uVar4) {
            uVar3 = little_endian_read_16(param_3,uVar9);
          }
        }
        else {
          uVar3 = 0x30;
        }
        DAT_00179bc0._4_2_ = uVar3;
      }
      else {
        iVar5 = l2cap_max_mtu();
        uVar9 = uVar4;
        if (iVar5 < (int)uVar4) {
          uVar9 = l2cap_max_mtu();
        }
        if (uVar9 < 0x30) {
          iVar5 = l2cap_max_mtu();
          uVar3 = (short)uVar4;
          if (iVar5 < (int)uVar4) {
            uVar3 = l2cap_max_mtu();
          }
        }
        else {
          uVar3 = 0x30;
        }
        DAT_00179bc0._4_2_ = uVar3;
      }
      l2cap_request_can_send_now_event(DAT_00179bb0._6_2_);
      return;
    case 5:
      DAT_00179ba8._0_4_ = 4;
      DAT_00179bc0._4_2_ = l2cap_max_mtu();
      DAT_00179bb8._4_4_ = *param_3 & 3;
      if (param_4 == 0) {
        DAT_00179bc8._0_4_ = 4;
        return;
      }
      if (DAT_00179bc8._4_4_ == 0) {
        if (param_4 < 3) {
          DAT_00179bc8._0_4_ = 4;
        }
        else {
          DAT_00179bc0._0_2_ = (ushort)param_3[1];
          DAT_00179bc8._0_4_ = FUN_00077274(DAT_00179bb8._4_4_,param_4 - 1,param_3 + 1);
        }
      }
      else if (DAT_00179bc8._4_4_ == 1) {
        DAT_00179bc8._0_4_ = FUN_00077274(DAT_00179bb8._4_4_,param_4 - 1,param_3 + 1);
      }
      DAT_00179bb8._4_4_ = *param_3 & 3;
      l2cap_request_can_send_now_event(DAT_00179bb0._6_2_);
      return;
    case 6:
      DAT_00179ba8._0_4_ = 5;
      if (param_4 != 1) {
        DAT_00179ba8._0_4_ = 5;
        DAT_00179bc8._0_4_ = 4;
        return;
      }
      break;
    case 7:
      DAT_00179ba8._0_4_ = 6;
      if (param_4 != 1) {
        DAT_00179ba8._0_4_ = 6;
        DAT_00179bc8._0_4_ = 4;
        return;
      }
      if (DAT_00179bc0._6_1_ == '\0' && (*param_3 & 1) == 0) {
        DAT_00179ba8._0_4_ = 6;
        DAT_00179bc8._0_4_ = 4;
        return;
      }
      DAT_00179bc8._4_4_ = *param_3 & 1;
      break;
    case 10:
      if (param_4 < 2) {
        return;
      }
      DAT_00179bb8._4_4_ = uVar9 & 3;
      DAT_00179bc0._0_2_ = 0;
      iVar5 = btstack_hid_report_id_declared(DAT_00179bd8,DAT_00179bd0._4_4_);
      if (iVar5 == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = 2;
        DAT_00179bc0._0_2_ = (ushort)param_3[1];
      }
      if (DAT_00179bc8._4_4_ == 0) {
        return;
      }
      iVar5 = btstack_hid_id_valid((ushort)DAT_00179bc0,DAT_00179bd8,DAT_00179bd0._4_4_);
      if (iVar5 == 2) {
        return;
      }
      if (param_4 == uVar4) {
        return;
      }
      if (DAT_00179bc8._4_4_ == 0) {
        return;
      }
      btstack_hid_get_report_size_for_id
                ((ushort)DAT_00179bc0,DAT_00179bb8._4_4_,DAT_00179bd8,DAT_00179bd0._4_4_);
      return;
    }
    DAT_00179bc8._0_4_ = 0;
LAB_000776f0:
    l2cap_request_can_send_now_event(uVar4);
    return;
  }
  switch(*param_3) {
  case 1:
    uVar4 = little_endian_read_16(param_3,10);
    if ((uVar4 & 0xfffd) != 0x11) {
      l2cap_decline_connection(param_2,0x65);
      return;
    }
    if ((DAT_00179bb0._4_2_ != 0) &&
       (uVar9 = little_endian_read_16(param_3,8), DAT_00179bb0._4_2_ != uVar9)) {
      l2cap_decline_connection(param_2,0x67);
      return;
    }
    DAT_00179bd0._0_1_ = 1;
    DAT_00179bb0._4_2_ = little_endian_read_16(param_3,8);
    reverse_bd_addr(param_3 + 2,0x179bae);
    if (uVar4 == 0x11) {
      DAT_00179bb0._6_2_ = little_endian_read_16(param_3,0xc);
    }
    else {
      DAT_00179bb8._0_2_ = little_endian_read_16(param_3,0xc);
    }
    l2cap_accept_connection(param_2);
    return;
  case 2:
    uVar4 = little_endian_read_16(param_3,0xd);
    if ((DAT_00179bb0._6_2_ != uVar4) &&
       (uVar4 = little_endian_read_16(param_3,0xd), (ushort)DAT_00179bb8 != uVar4)) {
      return;
    }
    if (param_3[2] != 0) {
      DAT_00179ba8._0_4_ = 0;
      if ((((char)DAT_00179bd0 == '\0') &&
          (puVar6 = (undefined1 *)btMalloc(0xf), puVar6 != (undefined1 *)0x0)) &&
         (iVar5 = blueware_create_event
                            (puVar6,BLUEWARE_HIDDEV_CONNECTED_IND_STRUCT,DAT_00179ba8._4_2_,
                             param_3[2],0x179bae,DAT_00179bb0._4_2_,(char)DAT_00179bd0), iVar5 != 0)
         ) {
        (*blueware_evt_cb)(*puVar6,puVar6 + 1,0xe);
        btFree(puVar6);
      }
      lib_hid_device_disconnect();
      return;
    }
    DAT_00179bb0._4_2_ = little_endian_read_16(param_3,9);
    iVar5 = little_endian_read_16(param_3,0xb);
    if (iVar5 == 0x11) {
      DAT_00179bb0._6_2_ = little_endian_read_16(param_3,0xd);
      reverse_bd_addr(param_3 + 3,0x179bae);
      if ((char)DAT_00179bd0 == '\0') {
        uVar7 = l2cap_max_mtu();
        l2cap_create_channel(0x77425,0x179bae,0x13,uVar7,&DAT_00179bb8);
        return;
      }
    }
    else if (iVar5 == 0x13) {
      DAT_00179bb8._0_2_ = little_endian_read_16(param_3,0xd);
      reverse_bd_addr(param_3 + 3,0x179bae);
    }
    else {
      reverse_bd_addr(param_3 + 3,0x179bae);
    }
    if (DAT_00179bb0._6_2_ == 0) {
      return;
    }
    if ((ushort)DAT_00179bb8 == 0) {
      return;
    }
    DAT_00179ba8._0_4_ = 2;
    puVar6 = (undefined1 *)btMalloc(0xf);
    if (puVar6 == (undefined1 *)0x0) {
      return;
    }
    iVar5 = blueware_create_event
                      (puVar6,BLUEWARE_HIDDEV_CONNECTED_IND_STRUCT,DAT_00179ba8._4_2_,0,0x179bae,
                       DAT_00179bb0._4_2_,(char)DAT_00179bd0);
    if (iVar5 == 0) {
      return;
    }
    (*blueware_evt_cb)(*puVar6,puVar6 + 1,0xe);
    btFree(puVar6);
    return;
  case 3:
    uVar4 = little_endian_read_16(param_3,2);
    if (DAT_00179bb0._6_2_ == uVar4) {
      DAT_00179bb0._6_2_ = 0;
      uVar1 = (ushort)DAT_00179bb8;
    }
    else {
      uVar4 = little_endian_read_16(param_3,2);
      if ((ushort)DAT_00179bb8 != uVar4) {
        return;
      }
      DAT_00179bb8._0_2_ = 0;
      uVar1 = DAT_00179bb0._6_2_;
    }
    DAT_00179bd0._0_1_ = 0;
    if (uVar1 != 0) {
      DAT_00179bd0._0_1_ = 0;
      return;
    }
    DAT_00179ba8._0_4_ = (uint)uVar1;
    DAT_00179bb0._4_2_ = uVar1;
    bw_debug(0,"HID Disconnected 0x%x",param_3[4]);
    puVar6 = (undefined1 *)btMalloc(6);
    if (puVar6 == (undefined1 *)0x0) {
      return;
    }
    iVar5 = blueware_create_event
                      (puVar6,BLUEWARE_HIDDEV_DISCONNECTED_IND_STRUCT,DAT_00179ba8._4_2_,param_3[4])
    ;
    if (iVar5 == 0) {
      return;
    }
    (*blueware_evt_cb)(*puVar6,puVar6 + 1,5);
    btFree(puVar6);
    return;
  default:
    return;
  case 7:
    uVar4 = little_endian_read_16(param_3,2);
    if ((DAT_00179bb0._6_2_ != uVar4) &&
       (uVar4 = little_endian_read_16(param_3,2), (ushort)DAT_00179bb8 != uVar4)) {
      return;
    }
  }
  uVar3 = DAT_00179ba8._4_2_;
  local_50[0] = (undefined1)(int)DAT_00179bc8;
  switch((uint)DAT_00179ba8) {
  case 3:
    if ((int)DAT_00179bc8 == 0) {
      iVar5 = 1;
      if ((ushort)DAT_00179bc0 != 0) {
        iVar5 = 2;
        local_50[1] = (undefined1)(ushort)DAT_00179bc0;
      }
      local_54 = 0;
      cVar2 = FUN_00077264(DAT_00179ba8._4_2_,DAT_00179bb8._4_4_,(ushort)DAT_00179bc0,&local_54,
                           local_50 + iVar5);
      if (cVar2 == '\0') {
        DAT_00179bc8._0_4_ = 1;
      }
      else {
        DAT_00179bc8._0_4_ = 3;
      }
      local_50[0] = (undefined1)(int)DAT_00179bc8;
      lib_hid_device_send_control_message(uVar3,local_50,1);
      DAT_00179ba8._0_4_ = 2;
      return;
    }
    goto LAB_000779e0;
  case 4:
  case 6:
    lib_hid_device_send_control_message(DAT_00179ba8._4_2_,local_50,1);
    break;
  case 5:
    if ((int)DAT_00179bc8 == 0) {
      local_50[0] = 0xa0;
      local_50[1] = (undefined1)DAT_00179bc8._4_4_;
      lib_hid_device_send_control_message(DAT_00179ba8._4_2_,local_50,2);
      DAT_00179ba8._0_4_ = 2;
      return;
    }
LAB_000779e0:
    lib_hid_device_send_control_message(DAT_00179ba8._4_2_,local_50,1);
    break;
  default:
    if (DAT_00179bc0._7_1_ != '\0') {
      DAT_00179bc0._7_1_ = '\0';
      puVar6 = (undefined1 *)btMalloc(5);
      if ((puVar6 != (undefined1 *)0x0) &&
         (iVar5 = blueware_create_event
                            (puVar6,BLUEWARE_HIDDEV_MORE_SPACE_IND_STRUCT,DAT_00179ba8._4_2_),
         iVar5 != 0)) {
        (*blueware_evt_cb)(*puVar6,puVar6 + 1,4);
        btFree(puVar6);
      }
    }
    break;
  case 8:
    local_50[0] = 3;
    lib_hid_device_send_control_message(DAT_00179ba8._4_2_,local_50,1);
  }
  DAT_00179ba8._0_4_ = 2;
  return;
}
