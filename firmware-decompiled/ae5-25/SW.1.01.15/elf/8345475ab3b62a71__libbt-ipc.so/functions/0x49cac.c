// 功能：推进 HFP Sink 状态机：注册/注销服务、更新 profile 状态、启动连接器，并处理链路丢失重连、音频停止与 PBAP 联动。
// 名称：hfp_sink_set_state
// 地址：0x49cac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hfp_sink_set_state(uint param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  size_t __n;
  long lVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  ushort uVar9;
  uint uVar10;
  char *pcVar11;
  bool bVar12;
  int local_30;
  short local_2c;

  uVar7 = DAT_00126e68;
  if (param_1 == DAT_00126e6c) {
    DAT_00126e6c = 0;
    MessageCancel(0x25);
  }
  iVar2 = app_is_profile_enabled(8);
  if (iVar2 == 0) {
    return;
  }
  bVar12 = param_1 == 6;
  if ((int)param_1 < 7) {
    bVar12 = uVar7 == param_1;
  }
  if (bVar12) {
    return;
  }
  uVar8 = 0;
  uVar10 = uVar7;
  uVar9 = uVar8;
  if (param_1 == 1) {
    _DAT_00126e7a = 0;
    DAT_00126ecd = 0;
    DAT_00127098 = 0x6f6b6e75;
    DAT_0012709c._2_1_ = 0;
    DAT_0012709c._0_2_ = 0x6e77;
    DAT_00126ea8 = '\0';
    _DAT_001270dc = 0;
    _DAT_001270e8 = 0;
    DAT_00126ea0 = 0;
    DAT_001270e0 = 0;
    DAT_00126e7d = 0;
    DAT_00126ff5 = 0;
    DAT_00126e76 = 0;
    DAT_001270db = 0;
    DAT_001270e7 = 0;
    DAT_001270ea = 0;
    DAT_00126ea4 = 0;
    AT_INDICATE_HFP_DEV_MANU(0,0);
    MessageCancel(0x1c);
    MessageCancel(0x1d);
    MessageCancel(0x1e);
    MessageCancel(0x26);
    MessageCancel(0x28);
    MessageCancel(0x4a);
    if (uVar7 == 0) {
      DAT_001270f4 = lib_hfp_hf_register_service(8,0x1f,&DAT_001270f8,&DAT_00099358,0x4c);
      if (DAT_001270f4 == 0) {
        bw_debug(0,"lib_hfp_hf_register_service failed");
      }
      theAPP._30_2_ = 3;
      *(undefined1 *)(theAPP._0_4_ + 0xbf) = 3;
      AT_INDICATE(0x1e,&DAT_0009347c,DAT_001270e1);
      uVar10 = 0;
      uVar9 = 0;
    }
    else if (uVar7 == 2) {
      uVar9 = (byte)theAPP[0x16] & 8;
      if (((byte)theAPP[0x16] & 8) != 0) {
        uVar6 = a2dp_sink_get_state();
        if (uVar6 < 3) {
          iVar2 = hfp_sink_key_lost();
          if (iVar2 == 0) {
            iVar2 = mem_is_zero(&DAT_001270eb,6);
            if ((iVar2 == 0) && (iVar2 = memcmp(&DAT_001270eb,&DAT_000931d8,6), iVar2 != 0)) {
              uVar5 = bd_addr_to_str(&DAT_001270eb);
              bw_debug(0,"hfp sink conn %s abort",uVar5);
              uVar9 = 0;
              if (((int)((uint)(ushort)theAPP._22_2_ << 0x1c) < 0) &&
                 (iVar2 = memcmp(&DAT_001270eb,theAPP + 0x18,6), iVar2 == 0)) {
                app_stop_connector();
                DAT_001270ef = 0;
                DAT_001270eb = 0;
                uVar10 = 2;
              }
              else {
                uVar10 = 2;
              }
            }
            else {
              iVar2 = hfp_sink_link_lost();
              if (iVar2 == 0) {
                app_stop_connector();
                uVar10 = 2;
                uVar9 = 0;
              }
              else {
                bw_debug(0,"link loss reconnect failed, retry");
                app_start_connector(&DAT_00126e70,8,5000);
                uVar10 = 2;
                uVar9 = 0;
              }
            }
          }
          else {
            bw_debug(0,"link key lost by remote device,reconnect");
            app_start_connector(&DAT_00126e70,8,1000);
            uVar9 = uVar8;
          }
        }
        else {
          a2dp_sink_get_connected_device(&DAT_00126e70);
          app_start_connector(&DAT_00126e70,8,3000);
          uVar9 = uVar8;
        }
      }
    }
    else if (2 < (int)uVar7) {
      pbapc_prepare_phonebook();
      hfp_sink_audio_stop();
      btAPI_A2DP_SNK_Disconnect();
      btAPI_PBAPC_Disconnect();
      iVar2 = hfp_sink_link_lost();
      uVar9 = 0;
      if ((iVar2 != 0) && (uVar9 = 1, (int)((uint)*(byte *)(theAPP._0_4_ + 0xbc) << 0x1f) < 0)) {
        app_start_connector(&DAT_00126e70,8,3000);
      }
    }
    theAPP._12_2_ = theAPP._12_2_ & 0xfff7;
    iVar2 = hfp_sink_link_lost();
    if (iVar2 == 0) {
      bw_debug(0,"clr disc_reason %d",DAT_001270f1);
      DAT_001270f1 = 0;
    }
    MessageCancel(0x20);
LAB_00049eb6:
    DAT_001270e0 = 0;
    DAT_001270df = 0;
    DAT_00126ea4 = 0;
    DAT_00126ff5 = 0;
    MessageCancel(0x28);
    MessageCancel(0x26);
    hfp_sink_terminate_ringtone();
    MessageCancel(0x2e);
LAB_00049d26:
    bVar12 = (int)uVar10 < 3;
    bVar1 = 2 < (int)param_1;
    if (bVar1 && bVar12) {
      MessageCancel(0x1f);
      DAT_00126ff6._4_4_ = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      DAT_00126ffe._0_4_ = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      DAT_00126ffe._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      DAT_00126ff6._0_4_ = 0;
      DAT_001270ef = 0;
      DAT_00127006._0_4_ = 0;
      DAT_001270eb = 0;
      DAT_0012700e._0_4_ = (uint)DAT_00126ffe & 0xff;
      DAT_0012700e._4_4_ = DAT_00126ff6._4_4_ << 8;
      uRam00127016 = (undefined1)((uint)DAT_00126ff6._4_4_ >> 0x18);
      DAT_001270f1 = 0;
      DAT_00126ff5 = 0;
      DAT_00127006._4_4_ = DAT_00126ff6._4_4_;
      memset(&DAT_00127017,0,0x81);
      MessageSendLater(0x4a,0,3000);
      app_stop_connector(8);
      app_refresh_paired_list(&DAT_00126e70,8);
      theAPP._12_2_ = theAPP._12_2_ | 8;
      pcVar11 = (char *)get_global_config(0x16);
      if (*pcVar11 != '\0') {
        pcVar11 = (char *)get_global_config(0x16);
        lVar4 = strtol(pcVar11,(char **)0x0,10);
        if (lVar4 == 1) goto LAB_00049d44;
      }
      iVar2 = app_is_profile_enabled(0x20);
      if (iVar2 != 0) {
        uVar5 = bd_addr_to_str(&DAT_00126e70);
        bw_debug(0,"current hfp addr %s",uVar5);
        iVar2 = a2dp_sink_get_connected_device(&local_30);
        if (iVar2 == 0) {
          bw_debug(0,"connect a2dp use hfp addr");
          app_start_connector(&DAT_00126e70,0x20,200);
        }
        else if ((local_30 != DAT_00126e70) || (local_2c != DAT_00126e74)) {
          uVar5 = bd_addr_to_str(&local_30);
          bw_debug(0,"current a2dp addr %s",uVar5);
          MessageSendLater(0x31,0);
        }
      }
      iVar2 = app_is_profile_enabled(0x200);
      if (iVar2 != 0) {
        uVar5 = bd_addr_to_str(&DAT_00126e70);
        bw_debug(0,"current hfp addr %s",uVar5);
        iVar2 = hid_kbd_get_connected_device(&local_30);
        if (iVar2 == 0) {
          bw_debug(0,"connect hid use hfp addr");
          app_start_connector(&DAT_00126e70,0x200,200);
        }
        else {
          uVar5 = bd_addr_to_str(&local_30);
          bw_debug(0,"current hid kbd addr %s",uVar5);
        }
      }
    }
LAB_00049d44:
    if ((param_1 - 4 < 2) && (DAT_00126e68 != param_1)) {
      if (DAT_00126ea8 == '\0') {
        puVar3 = &DAT_00126ecd;
      }
      else {
        puVar3 = &DAT_00126ea8;
      }
      DAT_00126ff6._4_4_ = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      DAT_00126ffe._0_4_ = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      DAT_00126ffe._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pcVar11 = puVar3 + 4;
      DAT_00126ff6._0_4_ = 0;
      DAT_00127006._0_4_ = 0;
      DAT_0012700e._0_4_ = (uint)DAT_00126ffe & 0xff;
      DAT_0012700e._4_4_ = DAT_00126ff6._4_4_ << 8;
      uRam00127016 = (undefined1)((uint)DAT_00126ff6._4_4_ >> 0x18);
      DAT_00127006._4_4_ = DAT_00126ff6._4_4_;
      memset(&DAT_00127017,0,0x81);
      __n = strlen(pcVar11);
      memcpy(&DAT_00126ff6,pcVar11,__n);
      btAPI_PBAPC_Get_Number(pcVar11);
    }
    DAT_00126e68 = param_1;
    app_update_profile_state(8,uVar7 & 0xff,param_1 & 0xff,0,&DAT_00126e70);
    uVar7 = uVar10;
    if (uVar9 != 0) {
      uVar5 = bd_addr_to_str(&DAT_00126e70);
      AT_INDICATE(0x2f,&DAT_00096154,uVar5);
      if (bVar1 && bVar12) goto LAB_00049e1c;
      goto LAB_00049dd0;
    }
    if (!bVar1 || !bVar12) goto LAB_00049dd0;
LAB_00049e1c:
    iVar2 = lib_gap_get_remote_device_name(&DAT_00126e70);
    if (iVar2 == 0) {
      MessageSendLater(0x1c,0,0x5dc);
    }
    else {
      MessageSendLater(0x1b,0);
    }
    AT_INDICATE(0x27,&DAT_0009347c,DAT_001270e8);
    AT_INDICATE(0x29,&DAT_0009347c,DAT_001270e7);
    AT_INDICATE(0x28,&DAT_0009347c,DAT_001270e9);
    if (((*(ushort *)(theAPP._0_4_ + 0xb8) & 0xa0) == 0x80) &&
       (uVar7 = avrcp_ct_get_state(), uVar7 < 3)) {
      app_start_connector(&DAT_00126e70,0x80,1000);
    }
  }
  else {
    if (param_1 == 2) {
      MessageSendLater(0x20,0,8000);
      goto LAB_00049eb6;
    }
    MessageCancel(0x20);
    if (3 < (int)param_1) {
      MessageSendLater(0x2f,0,500);
      if (param_1 == 5) {
        if ((int)((uint)*(byte *)(theAPP._0_4_ + 0xbc) << 0x1e) < 0) {
          MessageSendLater(0x2e,0,3000);
        }
        goto LAB_00049d24;
      }
      hfp_sink_terminate_ringtone();
      MessageCancel(0x2e);
      goto LAB_00049d26;
    }
    DAT_001270e0 = 0;
    DAT_001270df = 0;
    DAT_00126ea4 = 0;
    DAT_00126ff5 = 0;
    MessageCancel(0x28);
    MessageCancel(0x26);
    hfp_sink_terminate_ringtone();
    MessageCancel(0x2e);
    if (param_1 != 3 || (int)uVar7 < 4) {
LAB_00049d24:
      uVar9 = 0;
      goto LAB_00049d26;
    }
    MessageSendLater(0x34,0,1000);
    DAT_00126e68 = 3;
    app_update_profile_state(8,uVar7 & 0xff,3,0,&DAT_00126e70);
LAB_00049dd0:
    if ((int)param_1 < 3 && 2 < (int)uVar7) {
      if (((*(ushort *)(theAPP._0_4_ + 0xb8) & 0xa0) == 0x80) &&
         (uVar7 = avrcp_ct_get_state(), 2 < uVar7)) {
        MessageSendLater(0x31,0,100);
      }
      goto LAB_0002e2e8;
    }
  }
  if (3 < (int)param_1) {
    return;
  }
LAB_0002e2e8:
  DAT_00126ecd = 0;
  DAT_00126ea8 = 0;
  memset(&DAT_00126ef2,0,0x103);
  return;
}
