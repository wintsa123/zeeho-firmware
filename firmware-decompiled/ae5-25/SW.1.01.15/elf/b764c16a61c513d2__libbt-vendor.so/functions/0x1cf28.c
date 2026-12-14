// 功能：实现 rtk_parse_internal_event_intercept：解析输入并执行相应处理流程；调用 FUN_0001b100、rtk_notify_info_to_wifi、rtk_notify_btoperation_to_wifi、find_connection_by_handle、allocate_connection_by_handle，使用字符串 "notify wifi driver with autoreport data"，并访问全局量 LAB_0001d0f8，按多分支选择处理路径。
// 名称：rtk_parse_internal_event_intercept
// 地址：0x1cf28
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_parse_internal_event_intercept(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  undefined2 uVar7;
  ushort uVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  bool bVar14;
  undefined2 local_24 [2];

  bVar1 = *param_1;
  bVar2 = param_1[1];
  if (0x3e < bVar1) {
    if (bVar1 != 0xff) {
      return;
    }
    if (*(short *)(param_1 + 2) != 0x25) {
      return;
    }
    FUN_0001b100("notify wifi driver with autoreport data");
    if (bVar2 != 10) {
      FUN_0001b100("rtk_parse_internal_event_intercept:HCI_VENDOR_SPECIFIC_EVT:HCI_VENDOR_PTA_AUTO_REPORT_EVENT len=%d"
                   ,bVar2);
    }
    rtk_notify_info_to_wifi(2,bVar2 - 2,param_1 + 4);
    return;
  }
  if (bVar1 == 0) {
    return;
  }
  switch(bVar1) {
  case 1:
    if (rtk_prof[0xb7] == '\0') {
      return;
    }
    pcVar9 = "notify wifi inquiry end";
    goto LAB_0001d0f8;
  case 3:
  case 0x2c:
    if (param_1[2] == 0) {
      uVar7 = *(undefined2 *)(param_1 + 3);
      bVar1 = param_1[0xb];
      if (rtk_prof[0xb8] != 0) {
        rtk_prof[0xb8] = param_1[2];
        FUN_0001b100("notify wifi page success end");
        rtk_notify_btoperation_to_wifi(4,0,0);
      }
      iVar10 = find_connection_by_handle(rtk_prof,uVar7);
      if (iVar10 == 0) {
        iVar10 = allocate_connection_by_handle(uVar7);
        if (iVar10 != 0) {
          add_connection_to_hash(rtk_prof,iVar10);
          *(undefined1 *)(iVar10 + 0xb) = 0;
          *(undefined8 *)(iVar10 + 0xc) = 0;
          if ((bVar1 & 0xfd) == 0) {
            *(undefined1 *)(iVar10 + 10) = 1;
            update_profile_connection(iVar10);
          }
          else {
            *(undefined1 *)(iVar10 + 10) = 0;
          }
        }
      }
      else {
        FUN_0001b100("HCI Connection handle(0x%x) has already exist!",uVar7);
        *(undefined1 *)(iVar10 + 0xb) = 0;
        *(undefined8 *)(iVar10 + 0xc) = 0;
        if ((bVar1 & 0xfd) == 0) {
          *(undefined1 *)(iVar10 + 10) = 1;
          update_profile_connection(iVar10);
        }
        else {
          *(undefined1 *)(iVar10 + 10) = 0;
        }
      }
    }
    else if (rtk_prof[0xb8] != 0) {
      rtk_prof[0xb8] = 0;
      FUN_0001b100("notify wifi page unsuccess end");
      rtk_notify_btoperation_to_wifi(5,0,0);
    }
    break;
  case 5:
    if (rtk_prof[0xb6] != '\0') {
      rtk_prof[0xb6] = '\0';
      FUN_0001b100("notify wifi pair end");
      rtk_notify_btoperation_to_wifi(7,0,0);
    }
    if (param_1[2] == 0) {
      sVar6 = *(short *)(param_1 + 3);
      iVar10 = find_connection_by_handle(rtk_prof,sVar6);
      if (iVar10 != 0) {
        cVar3 = *(char *)(iVar10 + 10);
        if (cVar3 == '\x01') {
          update_profile_connection(iVar10,0,0);
        }
        else if (cVar3 == '\x02') {
          uVar11 = (uint)*(byte *)(iVar10 + 0xb);
          if ((int)(uVar11 << 0x1a) < 0) {
            update_profile_connection(iVar10,5,0);
            uVar11 = (uint)*(byte *)(iVar10 + 0xb);
          }
          if ((int)(uVar11 << 0x19) < 0) {
            update_profile_connection(iVar10,6,0);
          }
          update_profile_connection(iVar10,1,0);
        }
        else if (cVar3 == '\0') {
          pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x1c));
          puVar13 = *(undefined4 **)rtk_prof._8_4_;
          puVar12 = (undefined4 *)rtk_prof._8_4_;
          if (rtk_prof._8_4_ != 0x3dc94) {
            do {
              if (((sVar6 == *(short *)(puVar12 + 2)) && (*(short *)((int)puVar12 + 0xe) != 0)) &&
                 (*(short *)(puVar12 + 3) != 0)) {
                FUN_0001b100("find info when hci disconnect, handle:%x, psm:%x, dcid:%x, scid:%x",
                             sVar6,*(undefined2 *)((int)puVar12 + 10),*(short *)(puVar12 + 3),
                             *(short *)((int)puVar12 + 0xe));
                update_profile_connection(iVar10,(int)*(char *)(puVar12 + 4),0);
                delete_profile_from_hash(puVar12);
              }
              bVar14 = puVar13 != (undefined4 *)(rtk_prof + 8);
              puVar12 = puVar13;
              puVar13 = (undefined4 *)*puVar13;
            } while (bVar14);
          }
          pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
        }
        delete_connection_from_hash(iVar10);
      }
    }
    break;
  case 6:
  case 0x18:
    if (rtk_prof[0xb6] != '\0') {
      rtk_prof[0xb6] = '\0';
      FUN_0001b100("notify wifi pair end");
      rtk_notify_btoperation_to_wifi(7,0,0);
    }
    break;
  case 0xe:
    uVar8 = *(ushort *)(param_1 + 3);
    if (uVar8 == 0xfc1b) {
      FUN_0001b100("received cmd complete event for fc1b");
      poweroff_allowed = 1;
      return;
    }
    if (uVar8 < 0xfc1c) {
      if (uVar8 == 0xc03) {
        FUN_0001b100("bt start ok");
        if (0 < (int)rtk_prof._196_4_) {
          udpsocket_send(invite_req,0xb);
          return;
        }
        if ((int)rtk_prof._192_4_ < 1) {
          return;
        }
        btcoex_chr_send(invite_req,0xb);
        return;
      }
      if (uVar8 == 0x1001) {
        if (param_1[5] == 0) {
          rtk_prof._212_2_ = *(undefined2 *)(param_1 + 7);
          rtk_prof._214_2_ = *(undefined2 *)(param_1 + 0xc);
        }
        FUN_0001b100("rtk_prof.hci_reversion = %x",rtk_prof._212_2_);
        FUN_0001b100("rtk_prof.lmp_subversion = %x",rtk_prof._214_2_);
        return;
      }
      if (uVar8 != 0x403) {
        return;
      }
      if (param_1[5] == 0) {
        return;
      }
      if (rtk_prof[0xb7] == '\0') {
        return;
      }
      pcVar9 = "HCI_PERIODIC_INQUIRY_MODE start error, notify wifi inquiry stop";
      goto LAB_0001d0f8;
    }
    if (uVar8 == 0xfc51) {
      FUN_0001b100("received cmd complete event for HCI_VENDOR_ADD_BITPOOL_FW status:%d",param_1[5])
      ;
      return;
    }
    if (uVar8 != 0xfc8f) {
      return;
    }
    if (bVar2 < 5) {
      FUN_0001b100("receive mailbox cmd from fw, total length <= 4");
      return;
    }
    bVar1 = param_1[6];
    bVar4 = param_1[5];
    FUN_0001b100("receive mailbox cmd from fw, subcmd is 0x%x, status is 0x%x",bVar1,bVar4);
    switch(bVar1) {
    case 0x11:
      rtk_notify_btcoex_to_wifi(5,bVar4);
      break;
    case 0x17:
      rtk_notify_btcoex_to_wifi(3,bVar4);
      break;
    case 0x1b:
      rtk_notify_btcoex_to_wifi(1,bVar4);
      break;
    case 0x23:
      if (bVar4 == 0) {
        if (bVar2 != 0xd) {
          FUN_0001b100("rtk_handle_vender_mailbox_cmp_evt:HCI_VENDOR_SUB_CMD_BT_REPORT_CONN_SCO_INQ_INFO len=%d"
                       ,bVar2);
        }
        rtk_notify_info_to_wifi(1,bVar2 - 5,param_1 + 7);
      }
      break;
    case 0x31:
      rtk_notify_btcoex_to_wifi(4,bVar4);
      break;
    case 0x32:
      rtk_notify_btcoex_to_wifi(2,bVar4);
      break;
    case 0x40:
      if (bVar4 == 0) {
        local_24[0] = 0x241;
        local_24[1] = rtk_prof._200_2_;
        rtk_prof._202_2_ = SUB42(*(undefined4 *)(param_1 + 0xb),0);
        rtk_prof._204_2_ = SUB42((uint)*(undefined4 *)(param_1 + 0xb) >> 0x10,0);
        rtk_vendor_cmd_to_fw(0xfc8f,4,local_24,0);
        return;
      }
      goto LAB_0001d62a;
    case 0x41:
      if (bVar4 == 0) {
        rtk_prof._206_4_ = *(undefined4 *)(param_1 + 0xb);
        local_24[0] = 0x242;
        local_24[1] = rtk_prof._200_2_;
        rtk_vendor_cmd_to_fw(0xfc8f,4,local_24,0);
        return;
      }
LAB_0001d62a:
      rtk_prof._202_2_ = 0;
      rtk_prof._204_2_ = 0;
      rtk_prof._206_4_ = 0;
      rtk_prof._210_2_ = 0;
LAB_0001d440:
      rtk_notify_afhmap_to_wifi();
      break;
    case 0x42:
      if (bVar4 != 0) goto LAB_0001d62a;
      rtk_prof._210_2_ = *(undefined2 *)(param_1 + 0xb);
      goto LAB_0001d440;
    case 0x43:
      if (bVar4 == 0) {
        rtk_notify_regester_to_wifi(param_1 + 10);
      }
      break;
    case 0x44:
      rtk_notify_btcoex_to_wifi(7,bVar4);
    }
    break;
  case 0xf:
    if (param_1[2] == 0 || *(short *)(param_1 + 4) != 0x401) {
      if (*(short *)(param_1 + 4) != 0x405) {
        return;
      }
      if (rtk_prof[0xb8] == 0 && param_1[2] == 0) {
        rtk_prof[0xb8] = 1;
        FUN_0001b100("notify wifi start page");
        rtk_notify_btoperation_to_wifi(3,0,0);
        return;
      }
      return;
    }
    if (rtk_prof[0xb7] == '\0') {
      return;
    }
    pcVar9 = "inquiry start error, notify wifi inquiry stop";
LAB_0001d0f8:
    rtk_prof[0xb7] = '\0';
    FUN_0001b100(pcVar9);
    rtk_notify_btoperation_to_wifi(2,0,0);
    break;
  case 0x14:
    bVar1 = param_1[7];
    bVar2 = param_1[4];
    bVar4 = param_1[6];
    bVar5 = param_1[3];
    goto LAB_0001d0a8;
  case 0x16:
  case 0x31:
    if (rtk_prof[0xb6] == '\0') {
      rtk_prof[0xb6] = '\x01';
      FUN_0001b100("notify wifi pair start");
      rtk_notify_btoperation_to_wifi(6,0,0);
    }
    break;
  case 0x3e:
    bVar1 = param_1[2];
    if (bVar1 != 3) {
      if (bVar1 == 10) {
        FUN_0001cbbc(param_1 + 3,1);
        return;
      }
      if (bVar1 == 1) {
        FUN_0001cbbc(param_1 + 3,0);
        return;
      }
      return;
    }
    bVar1 = param_1[7];
    bVar2 = param_1[5];
    bVar4 = param_1[6];
    bVar5 = param_1[4];
LAB_0001d0a8:
    update_hid_active_state(CONCAT11(bVar2,bVar5),CONCAT11(bVar1,bVar4));
  }
  return;
}
