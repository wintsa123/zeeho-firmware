// 功能：实现 rtk_parse_internal_event_intercept：解析输入并执行相应处理流程；调用 FUN_0001f620、rtk_notify_info_to_wifi、rtk_notify_btoperation_to_wifi、find_connection_by_handle、allocate_connection_by_handle，使用字符串 "notify wifi driver with autoreport data"，并访问全局量 LAB_00021d7a，按多分支选择处理路径。
// 名称：rtk_parse_internal_event_intercept
// 地址：0x21b68
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void rtk_parse_internal_event_intercept(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  undefined2 uVar6;
  short sVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  byte bVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  bool bVar15;
  undefined4 local_24;

  uVar6 = iso_min_conn_handle;
  bVar11 = *param_1;
  bVar1 = param_1[1];
  if (0x3e < bVar11) {
    if (bVar11 != 0xff) {
      return;
    }
    if (*(short *)(param_1 + 2) != 0x25) {
      if (*(short *)(param_1 + 2) == 0x20) {
        is_fw_log = 1;
        return;
      }
      return;
    }
    FUN_0001f620("notify wifi driver with autoreport data");
    if (bVar1 != 10) {
      FUN_0001f620("rtk_parse_internal_event_intercept:HCI_VENDOR_SPECIFIC_EVT:HCI_VENDOR_PTA_AUTO_REPORT_EVENT len=%d"
                   ,bVar1);
    }
    rtk_notify_info_to_wifi(2,bVar1 - 2,param_1 + 4);
    return;
  }
  if (bVar11 == 0) {
    return;
  }
  switch(bVar11) {
  case 1:
    if (rtk_prof[0xae] == '\0') {
      return;
    }
    pcVar8 = "notify wifi inquiry end";
    goto LAB_00021d7a;
  case 3:
  case 0x2c:
    if (param_1[2] == 0) {
      uVar6 = *(undefined2 *)(param_1 + 3);
      bVar11 = param_1[0xb];
      if (rtk_prof[0xaf] != 0) {
        rtk_prof[0xaf] = param_1[2];
        FUN_0001f620("notify wifi page success end");
        rtk_notify_btoperation_to_wifi(4,0,0);
      }
      iVar9 = find_connection_by_handle(rtk_prof,uVar6);
      if (iVar9 == 0) {
        iVar9 = allocate_connection_by_handle(uVar6);
        if (iVar9 == 0) {
          bw_debug(stdout,"HciConnAllocate fail");
        }
        else {
          add_connection_to_hash(rtk_prof,iVar9);
          *(undefined4 *)(iVar9 + 0x28) = 0;
          *(undefined8 *)(iVar9 + 0xc) = 0xff;
          *(undefined4 *)(iVar9 + 0x14) = 0xffffffff;
          *(undefined8 *)(iVar9 + 0x2c) = 0;
          *(undefined8 *)(iVar9 + 0x2d) = 0;
          if ((bVar11 & 0xfd) == 0) {
            *(undefined1 *)(iVar9 + 10) = 1;
            update_profile_connection(iVar9);
          }
          else {
            *(undefined1 *)(iVar9 + 10) = 0;
          }
        }
      }
      else {
        FUN_0001f620("HCI Connection handle(0x%x) has already exist!",uVar6);
        *(undefined4 *)(iVar9 + 0x28) = 0;
        *(undefined8 *)(iVar9 + 0x2c) = 0;
        *(undefined8 *)(iVar9 + 0x2d) = 0;
        if ((bVar11 & 0xfd) == 0) {
          *(undefined1 *)(iVar9 + 10) = 1;
          update_profile_connection(iVar9);
        }
        else {
          *(undefined1 *)(iVar9 + 10) = 0;
        }
      }
    }
    else if (rtk_prof[0xaf] != 0) {
      rtk_prof[0xaf] = 0;
      FUN_0001f620("notify wifi page unsuccess end");
      rtk_notify_btoperation_to_wifi(5,0,0);
    }
    break;
  case 5:
    if (rtk_prof[0xad] != '\0') {
      rtk_prof[0xad] = '\0';
      FUN_0001f620("notify wifi pair end");
      rtk_notify_btoperation_to_wifi(7,0,0);
    }
    if (param_1[2] == 0) {
      sVar7 = *(short *)(param_1 + 3);
      iVar9 = find_connection_by_handle(rtk_prof,sVar7);
      if (iVar9 == 0) {
        bw_debug(stdout,"HCI Connection handle(0x%x) not found",sVar7);
      }
      else {
        cVar4 = *(char *)(iVar9 + 10);
        if (cVar4 == '\x01') {
          update_profile_connection(iVar9,0,0);
        }
        else if (cVar4 == '\x02') {
          uVar12 = (uint)*(ushort *)(iVar9 + 0x28);
          if ((int)(uVar12 << 0x1a) < 0) {
            update_profile_connection(iVar9,5,0);
            uVar12 = (uint)*(ushort *)(iVar9 + 0x28);
          }
          if ((int)(uVar12 << 0x19) < 0) {
            update_profile_connection(iVar9,6,0);
            uVar12 = (uint)*(ushort *)(iVar9 + 0x28);
          }
          if ((uVar12 & 0x100) == 0) {
            uVar10 = 1;
          }
          else {
            uVar10 = 8;
          }
          update_profile_connection(iVar9,uVar10,0);
        }
        else if (cVar4 == '\0') {
          pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x1c));
          puVar14 = *(undefined4 **)rtk_prof._8_4_;
          puVar13 = (undefined4 *)rtk_prof._8_4_;
          if (rtk_prof._8_4_ != 0x4982c) {
            do {
              if (((sVar7 == *(short *)(puVar13 + 2)) && (*(short *)((int)puVar13 + 0xe) != 0)) &&
                 (*(short *)(puVar13 + 3) != 0)) {
                FUN_0001f620("find info when hci disconnect, handle:%x, psm:%x, dcid:%x, scid:%x",
                             sVar7,*(undefined2 *)((int)puVar13 + 10),*(short *)(puVar13 + 3),
                             *(short *)((int)puVar13 + 0xe));
                update_profile_connection(iVar9,(int)*(char *)(puVar13 + 4),0);
                delete_profile_from_hash(puVar13);
              }
              bVar15 = puVar14 != (undefined4 *)(rtk_prof + 8);
              puVar13 = puVar14;
              puVar14 = (undefined4 *)*puVar14;
            } while (bVar15);
          }
          pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
        }
        free_conn_packet_count_timer(iVar9);
        delete_connection_from_hash(iVar9);
      }
    }
    break;
  case 6:
  case 0x18:
    if (rtk_prof[0xad] != '\0') {
      rtk_prof[0xad] = '\0';
      FUN_0001f620("notify wifi pair end");
      rtk_notify_btoperation_to_wifi(7,0,0);
    }
    break;
  case 0xe:
    uVar5 = *(ushort *)(param_1 + 3);
    if (uVar5 == 0xfc1b) {
      FUN_0001f620("received cmd complete event for fc1b");
      if (fc1b_4_coex != '\0') {
        return;
      }
      if (param_1[5] == 0) {
        fc1b_4_coex = '\x01';
      }
      poweroff_allowed = 1;
      if (rtkbt_capture_fw_log == '\0') {
        poweroff_allowed = 1;
        return;
      }
      bw_debug(stdout,"%s, begin to enable fw log","rtk_handle_cmd_complete_evt");
      local_24 = 0x1000000;
      rtk_vendor_cmd_to_fw(0xfc27,4,&local_24,0);
      return;
    }
    if (uVar5 < 0xfc1c) {
      if (uVar5 == 0xc03) {
        FUN_0001f620("bt start ok");
        if (0 < (int)rtk_prof._188_4_) {
          udpsocket_send(invite_req,0xb);
          return;
        }
        if ((int)rtk_prof._184_4_ < 1) {
          return;
        }
        btcoex_chr_send(invite_req,0xb);
        return;
      }
      if (uVar5 == 0x1001) {
        if (param_1[5] == 0) {
          rtk_prof._204_2_ = *(undefined2 *)(param_1 + 7);
          rtk_prof._206_2_ = *(undefined2 *)(param_1 + 0xc);
        }
        FUN_0001f620("rtk_prof.hci_reversion = %x",rtk_prof._204_2_);
        FUN_0001f620("rtk_prof.lmp_subversion = %x",rtk_prof._206_2_);
        return;
      }
      if (uVar5 != 0x403) {
        return;
      }
      if (param_1[5] == 0) {
        return;
      }
      if (rtk_prof[0xae] == '\0') {
        return;
      }
      pcVar8 = "HCI_PERIODIC_INQUIRY_MODE start error, notify wifi inquiry stop";
      goto LAB_00021d7a;
    }
    if (uVar5 != 0xfc8f) {
      if (uVar5 != 0xfd57) {
        if (uVar5 == 0xfc51) {
          FUN_0001f620("received cmd complete event for HCI_VENDOR_ADD_BITPOOL_FW status:%d",
                       param_1[5]);
          return;
        }
        return;
      }
      if (param_1[5] == 0) {
        bVar11 = param_1[6];
        if (bVar11 == 0) {
          if (param_1[7] == 1) {
            DAT_00049304 = 0;
            return;
          }
          return;
        }
      }
      else {
        bVar11 = param_1[6];
      }
      if (bVar11 != 1) {
        return;
      }
      if (param_1[7] == 0) {
        rtk_vendor_cmd_to_fw(0xfdb4,4,&DAT_000492fc);
        return;
      }
      return;
    }
    if (bVar1 < 5) {
      FUN_0001f620("receive mailbox cmd from fw, total length <= 4");
      return;
    }
    bVar11 = param_1[6];
    bVar2 = param_1[5];
    FUN_0001f620("receive mailbox cmd from fw, subcmd is 0x%x, status is 0x%x",bVar11,bVar2);
    switch(bVar11) {
    case 0x11:
      rtk_notify_btcoex_to_wifi(5,bVar2);
      break;
    case 0x17:
      rtk_notify_btcoex_to_wifi(3,bVar2);
      break;
    case 0x1b:
      rtk_notify_btcoex_to_wifi(1,bVar2);
      break;
    case 0x23:
      if (bVar2 == 0) {
        if (bVar1 != 0xd) {
          FUN_0001f620("rtk_handle_vender_mailbox_cmp_evt:HCI_VENDOR_SUB_CMD_BT_REPORT_CONN_SCO_INQ_INFO len=%d"
                       ,bVar1);
        }
        rtk_notify_info_to_wifi(1,bVar1 - 5,param_1 + 7);
      }
      break;
    case 0x31:
      rtk_notify_btcoex_to_wifi(4,bVar2);
      break;
    case 0x32:
      rtk_notify_btcoex_to_wifi(2,bVar2);
      break;
    case 0x40:
      if (bVar2 == 0) {
        rtk_prof._194_2_ = SUB42(*(undefined4 *)(param_1 + 0xb),0);
        rtk_prof._196_2_ = SUB42((uint)*(undefined4 *)(param_1 + 0xb) >> 0x10,0);
        local_24 = CONCAT22(rtk_prof._192_2_,0x241);
        rtk_vendor_cmd_to_fw(0xfc8f,4,&local_24,0);
        return;
      }
      goto LAB_0002255a;
    case 0x41:
      if (bVar2 == 0) {
        rtk_prof._198_4_ = *(undefined4 *)(param_1 + 0xb);
        local_24 = CONCAT22(rtk_prof._192_2_,0x242);
        rtk_vendor_cmd_to_fw(0xfc8f,4,&local_24,0);
        return;
      }
LAB_0002255a:
      rtk_prof._194_2_ = 0;
      rtk_prof._196_2_ = 0;
      rtk_prof._198_4_ = 0;
      rtk_prof._202_2_ = 0;
LAB_00022314:
      rtk_notify_afhmap_to_wifi();
      break;
    case 0x42:
      if (bVar2 != 0) goto LAB_0002255a;
      rtk_prof._202_2_ = *(undefined2 *)(param_1 + 0xb);
      goto LAB_00022314;
    case 0x43:
      if (bVar2 == 0) {
        rtk_notify_regester_to_wifi(param_1 + 10);
      }
      break;
    case 0x44:
      rtk_notify_btcoex_to_wifi(7,bVar2);
    }
    break;
  case 0xf:
    if (param_1[2] == 0 || *(short *)(param_1 + 4) != 0x401) {
      if (*(short *)(param_1 + 4) != 0x405) {
        return;
      }
      if (rtk_prof[0xaf] == 0 && param_1[2] == 0) {
        rtk_prof[0xaf] = 1;
        FUN_0001f620("notify wifi start page");
        rtk_notify_btoperation_to_wifi(3,0,0);
        return;
      }
      return;
    }
    if (rtk_prof[0xae] == '\0') {
      return;
    }
    pcVar8 = "inquiry start error, notify wifi inquiry stop";
LAB_00021d7a:
    rtk_prof[0xae] = '\0';
    FUN_0001f620(pcVar8);
    rtk_notify_btoperation_to_wifi(2,0,0);
    break;
  case 0x14:
    bVar11 = param_1[7];
    bVar1 = param_1[4];
    bVar2 = param_1[6];
    bVar3 = param_1[3];
LAB_00021d96:
    update_hid_active_state(CONCAT11(bVar1,bVar3),CONCAT11(bVar11,bVar2));
    break;
  case 0x16:
  case 0x31:
    if (rtk_prof[0xad] == '\0') {
      rtk_prof[0xad] = '\x01';
      FUN_0001f620("notify wifi pair start");
      rtk_notify_btoperation_to_wifi(6,0,0);
    }
    break;
  case 0x3e:
    switch(param_1[2]) {
    case 1:
      FUN_000216f8(param_1 + 3,0);
      break;
    case 3:
      bVar11 = param_1[7];
      bVar1 = param_1[5];
      bVar2 = param_1[6];
      bVar3 = param_1[4];
      goto LAB_00021d96;
    case 10:
      FUN_000216f8(param_1 + 3,1);
      break;
    case 0x19:
      if (param_1[3] != 0) {
        return;
      }
      uVar6 = *(undefined2 *)(param_1 + 4);
      iVar9 = find_connection_by_handle(rtk_prof,uVar6);
      if (iVar9 == 0) {
        iVar9 = allocate_connection_by_handle(uVar6);
        if (iVar9 == 0) {
          bw_debug(stdout,"cis connection allocate fail");
          return;
        }
        add_connection_to_hash(rtk_prof,iVar9);
        *(undefined4 *)(iVar9 + 0x28) = 0;
        *(undefined8 *)(iVar9 + 0xc) = 0xff;
        *(undefined4 *)(iVar9 + 0x14) = 0xffffffff;
        *(undefined8 *)(iVar9 + 0x2c) = 0;
LAB_000220d6:
        *(undefined8 *)(iVar9 + 0x2d) = 0;
        *(undefined1 *)(iVar9 + 10) = 2;
        update_profile_connection(iVar9,8,1);
        return;
      }
      FUN_0001f620("cis connection handle(0x%x) has already exist!",uVar6);
      goto LAB_0002211c;
    case 0x1b:
      if (param_1[3] != 0) {
        return;
      }
      iVar9 = find_connection_by_handle(rtk_prof,iso_min_conn_handle);
      if (iVar9 != 0) {
        FUN_0001f620("bis connection handle(0x%x) has already exist!",uVar6);
        *(undefined4 *)(iVar9 + 0x28) = 0;
        *(undefined8 *)(iVar9 + 0x2c) = 0;
        goto LAB_000220d6;
      }
      iVar9 = allocate_connection_by_handle(uVar6);
      if (iVar9 == 0) {
        bw_debug(stdout,"bis connection allocate fail");
        return;
      }
      add_connection_to_hash(rtk_prof,iVar9);
LAB_0002211c:
      *(undefined4 *)(iVar9 + 0x28) = 0;
      *(undefined8 *)(iVar9 + 0x2c) = 0;
      *(undefined8 *)(iVar9 + 0x2d) = 0;
      *(undefined1 *)(iVar9 + 10) = 2;
      update_profile_connection(iVar9,8,1);
      break;
    case 0x1c:
      iVar9 = find_connection_by_handle(rtk_prof,iso_min_conn_handle);
      if (iVar9 == 0) {
        bw_debug(stdout,"HCI Connection handle(0x%x) not found",uVar6);
      }
      else {
        if ((int)((uint)*(ushort *)(iVar9 + 0x28) << 0x17) < 0) {
          update_profile_connection(iVar9,8,0);
        }
        delete_connection_from_hash(iVar9);
      }
    }
  }
  return;
}
