// 功能：蓝牙应用层用户消息分发回调：按消息号执行开关机、重启、看门狗、重连、连接器/链路控制以及 HFP/A2DP/AVRCP/PBAP/HID 等协议操作和状态查询。
// 名称：app_user_message_cb
// 地址：0x4146c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void app_user_message_cb(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  short local_22;
  undefined1 auStack_20 [12];

  switch(param_1) {
  case 1:
  case 0x16:
    app_disconnect_all_profiles();
    break;
  case 2:
    bw_debug(0,"EventBTChipsetPowerOn");
    iVar2 = app_is_powered_on();
    if (iVar2 == 0) {
      theAPP[0x30] = '\x01';
      AT_INDICATE(6,&DAT_00095964,1);
      *(byte *)(theAPP._0_4_ + 0xb4) = *(byte *)(theAPP._0_4_ + 0xb4) | 1;
      (**(code **)(theHAL._0_4_ + 4))();
      HAL_BTCHIP_Enable(1);
      Blueware_HCI_Power_Control(1);
      MessageSendLater(4,0,6000);
    }
    break;
  case 3:
    bw_debug(0,"EventBTChipsetPowerOff");
    iVar2 = app_is_powered_on();
    if (iVar2 != 0) {
      theAPP[0x30] = '\x01';
      AT_INDICATE(6,&DAT_00095964,0);
      Blueware_HCI_Power_Control(0);
    }
    break;
  case 4:
    bw_debug(0,"EventBTChipsetPowerRestart");
    theAPP[0x30] = '\x01';
    Blueware_HCI_Power_Control(0);
    MessageSendLater(2,0,500);
    MessageSendLater(4,0,6000);
    break;
  case 5:
    iVar2 = csr_btchipset_test_mode(1,0);
    if (iVar2 == 0) {
      bw_debug(0,"BT_TEST_RF_TXSTART");
    }
    else {
      MessageSendLater(5,0,500);
    }
    break;
  case 6:
    iVar2 = lib_hci_get_transport_status();
    if (iVar2 != 0x7f) {
      uVar7 = lib_hci_get_transport_status();
      bw_debug(0,"BT_TRAN_STAT:%04X",uVar7);
    }
    bt_heartbeat = Blueware_GetTimestamp();
    theAPP._60_4_ = theAPP._60_4_ + 1;
    uVar3 = hfp_sink_get_state();
    if (uVar3 < 3) {
      lib_gap_retrieve_local_addr();
    }
    else {
      hfp_sink_get_connected_device(auStack_20);
      lib_gap_retrieve_remote_ver_info(auStack_20);
    }
    if ((9 < (uint)theAPP._60_4_) && (iVar2 = app_is_powered_on(), iVar2 != 0)) {
      bw_debug(0,"HAL_System_Reset:%d",theAPP._60_4_);
      app_disconnect_all_profiles();
      AT_INDICATE_CONN_NR(0);
      theAPP._64_4_ = 1;
      MessageSendLater(3,0,1000);
    }
    spp_socket_reconnect();
    iap_socket_reconnect();
    aap_socket_reconnect();
    le_peripheral_socket_reconnect();
    MessageSendLater(6,0,3000);
    break;
  case 7:
    HAL_System_Reset(0xffffffff);
    break;
  case 8:
    HAL_System_Reset(0xfffffffe);
    break;
  case 9:
    lib_gap_retrieve_remote_rssi(0);
    MessageSendLater(9,0,10000);
    break;
  case 0xc:
    iVar2 = get_host_control_instance();
    (**(code **)(iVar2 + 0x18))
              (*(undefined4 *)(BAUDRATE_TABLE + (*(byte *)(theAPP._0_4_ + 0xb5) & 0x3c)));
    break;
  case 0xd:
    (**(code **)(theHAL._0_4_ + 4))();
    break;
  case 0x11:
    if (theHAL._12_4_ != 0) {
      if (theAPP[0x36] != '\0') {
        HAL_Console_SendString("\r\n$AUDIOLOOP=0\r\n");
      }
      (**(code **)(theHAL._12_4_ + 4))(6,48000,2,0);
      (**(code **)(theHAL._12_4_ + 0xc))(1);
    }
    break;
  case 0x12:
    if (theHAL._12_4_ != 0) {
      (**(code **)(theHAL._12_4_ + 8))(6);
    }
    break;
  case 0x13:
    app_set_state(0x8006);
    break;
  case 0x14:
    app_set_state(0x8002);
    break;
  case 0x15:
    app_set_state(4);
    break;
  case 0x17:
    btAPI_SPP_Disconnect();
    btAPI_Peripheral_Disconnect();
    break;
  case 0x18:
    iVar2 = app_is_powered_on();
    if (((iVar2 == 0) || (theAPP[0x30] != '\0')) || (iVar2 = MessageInQueue(3), iVar2 != 0)) {
      uVar7 = app_is_powered_on();
      bw_debug(0,"%s invalid pwr stat %d %d","app_reconnect_attempt",uVar7,theAPP[0x30]);
    }
    else {
      iVar2 = mem_is_zero(0xfc658,6);
      if ((iVar2 == 0) && ((theAPP._24_4_ != -1 || (theAPP._28_2_ != -1)))) {
        if ((int)((uint)(ushort)theAPP._22_2_ << 0x1c) < 0) {
          uVar3 = hfp_sink_get_state();
          if (uVar3 < 3) {
            iVar2 = btAPI_HFP_SNK_Connect(0xfc658);
            if (iVar2 == 0x50) {
              return;
            }
          }
          else {
            theAPP._22_2_ = theAPP._22_2_ & 0xfff7;
          }
        }
        if ((int)((uint)(ushort)theAPP._22_2_ << 0x1a) < 0) {
          uVar3 = a2dp_sink_get_state();
          if (uVar3 < 3) {
            iVar2 = btAPI_A2DP_SNK_Connect(0xfc658);
            if (iVar2 == 0x50) {
              return;
            }
          }
          else {
            theAPP._22_2_ = theAPP._22_2_ & 0xffdf;
          }
        }
        if ((int)((uint)(ushort)theAPP._22_2_ << 0x18) < 0) {
          uVar3 = avrcp_ct_get_state();
          if (uVar3 < 3) {
            iVar2 = btAPI_AVRCP_CT_Connect(0xfc658);
            if (iVar2 == 0x50) {
              return;
            }
          }
          else {
            theAPP._22_2_ = theAPP._22_2_ & 0xff7f;
          }
        }
        if ((int)((uint)(ushort)theAPP._22_2_ << 0x1f) < 0) {
          uVar3 = spp_get_state();
          if (uVar3 < 3) {
            iVar2 = btAPI_SPP_Connect(0xfc658);
            if (iVar2 == 0x50) {
              return;
            }
          }
          else {
            theAPP._22_2_ = theAPP._22_2_ & 0xfffe;
          }
        }
        if ((short)theAPP._22_2_ < 0) {
          uVar3 = iap_get_state();
          if (uVar3 < 3) {
            iVar2 = btAPI_IAP_Connect(0xfc658);
            if (iVar2 == 0x50) {
              return;
            }
          }
          else {
            theAPP._22_2_ = theAPP._22_2_ & 0x7fff;
          }
        }
        if ((int)((uint)(ushort)theAPP._22_2_ << 0x16) < 0) {
          uVar3 = hid_kbd_get_state();
          if (uVar3 < 3) {
            btAPI_HID_Connect(0xfc658);
          }
          else {
            theAPP._22_2_ = theAPP._22_2_ & 0xfdff;
          }
        }
      }
    }
    break;
  case 0x19:
    iVar2 = app_is_powered_on();
    if (((iVar2 == 0) || (theAPP[0x30] != '\0')) || (iVar2 = MessageInQueue(3), iVar2 != 0)) {
      uVar7 = app_is_powered_on();
      bw_debug(0,"%s invalid pwr stat %d %d","app_quick_link_attempt",uVar7,theAPP[0x30]);
    }
    else if (theAPP._32_2_ != 0) {
      if (((byte)theAPP[0x20] & 0x50) != 0) {
        lib_gap_inquiry_set_parameter(4,0,0x400);
      }
      MessageCancel(0x14);
      app_reset_state(2);
      app_set_state(8);
    }
    break;
  case 0x1a:
    cmdQueryDeletePairedList(0,0);
    break;
  case 0x1b:
    iVar2 = app_get_database();
    bVar1 = *(byte *)(iVar2 + 0xd9);
    if (bVar1 != 0) {
      MessageCancel(0x1c);
      iVar2 = app_get_database();
      iVar8 = (bVar1 - 1) * 0x40;
      iVar9 = iVar8 + 0xfc;
      iVar4 = app_get_database();
      iVar5 = app_get_database();
      sVar6 = strlen((char *)(iVar5 + iVar9));
      AT_INDICATE_DEVICE_NAME(iVar8 + 0xdc + iVar2,iVar4 + iVar9,sVar6 & 0xffff);
    }
    break;
  case 0x1c:
    AT_INDICATE_DEVICE_NAME(0,0);
    break;
  case 0x1d:
    AT_INDICATE(0x2a,&DAT_00096154,&DAT_000977b4);
    iVar2 = hfp_sink_get_connected_device(auStack_20);
    if ((iVar2 != 0) && (iVar2 = app_check_paired_device_of_addr(auStack_20,&local_22), iVar2 != 0))
    {
      if (local_22 < 0) {
        AT_INDICATE_HFP_DEV_MANU(auStack_20,"AppleInc.");
        iVar2 = app_is_profile_enabled(0x8000);
        if (iVar2 != 0) {
          app_start_connector(auStack_20,0x8000,500);
        }
      }
      else {
        AT_INDICATE_HFP_DEV_MANU(auStack_20,0);
      }
    }
    break;
  case 0x1e:
    hfp_sink_get_subs_num(1);
    break;
  case 0x1f:
    hfp_sink_user_conn_timeout();
    break;
  case 0x20:
    hfp_sink_local_conn_timeout();
    break;
  case 0x21:
    hfp_sink_audio_start();
    break;
  case 0x22:
    hfp_sink_audio_stop();
    break;
  case 0x23:
    hfp_sink_audio_resume();
    break;
  case 0x24:
    hfp_sink_audio_transfer();
    break;
  case 0x25:
    cmdHFPQueryStatus(0,0);
    break;
  case 0x26:
    hfp_sink_update_call_state();
    break;
  case 0x27:
    hfp_sink_update_jni_call_status();
    break;
  case 0x28:
    hfp_sink_get_clcc(0);
    break;
  case 0x2c:
    hfp_sink_release_sco();
    break;
  case 0x2e:
    btAPI_HFP_SNK_Call_Answer();
    break;
  case 0x2f:
    hfp_sink_check_audio_route();
    break;
  case 0x30:
    lib_sco_send_request();
    break;
  case 0x31:
    btAPI_A2DP_SNK_Disconnect();
    btAPI_AVRCP_CT_Disconnect();
    break;
  case 0x32:
    hfp_sink_terminate_ringtone();
    a2dp_sink_audio_start();
    break;
  case 0x33:
    a2dp_sink_audio_stop();
    break;
  case 0x34:
    iVar2 = hfp_sink_get_state();
    if (iVar2 == 3) {
      a2dp_sink_audio_resume();
    }
    break;
  case 0x36:
    bw_debug(0,"AvrcpAttemptPlay");
    btAPI_AVRCP_CT_Play();
    break;
  case 0x37:
    avrcp_ct_perform_operation(0);
    break;
  case 0x38:
    avrcp_ct_set_busy(0);
    break;
  case 0x39:
    btAPI_AVRCP_CT_Get_Track_Info();
    break;
  case 0x3a:
    btAPI_AVRCP_CT_Get_TRACK_Status();
    break;
  case 0x3b:
    browsing_connect_remote();
    break;
  case 0x3c:
    browsing_fresh_list();
    break;
  case 0x3d:
    coverart_connect_remote();
    break;
  case 0x3e:
    coverart_pull_image(param_2 + 1);
    break;
  case 0x3f:
    avrcp_ct_notification_trackchanged();
    break;
  case 0x41:
    pbapc_pull_first_packet();
    break;
  case 0x42:
    pbapc_pull_next_packet();
    break;
  case 0x43:
  case 0x45:
    btAPI_PBAPC_Disconnect();
    break;
  case 0x44:
    btAPI_PBAPC_Abort();
    break;
  case 0x46:
    pbapc_get_phonebook_size();
    break;
  case 0x47:
    btAPI_PBAPC_Download(0,0,0,0,0);
    break;
  case 0x48:
    btAPI_PBAPC_Download(0,5,0x32,0,0);
    break;
  case 0x4a:
    uVar3 = hfp_sink_get_state();
    if (2 < uVar3) {
      btAPI_PBAPC_SDP_Search(0);
    }
    break;
  case 0x4b:
    le_central_connect_terminate();
    break;
  case 0x4e:
    hid_kbd_clr_busy();
    break;
  case 0x4f:
    app_reset_state(0x10);
    break;
  case 0x50:
    btAPI_HID_Disconnect();
  }
  return;
}
