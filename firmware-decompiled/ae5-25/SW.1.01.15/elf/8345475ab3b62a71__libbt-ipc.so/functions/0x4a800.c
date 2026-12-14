// 功能：处理 HFP 事件回调：按来电/通话状态/音频连接/CLCC/电量/信号/厂商信息等事件更新状态并上报 AT 事件。
// 名称：hfp_sink_evt_callback
// 地址：0x4a800
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_sink_evt_callback(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 uVar7;
  char cVar8;
  size_t sVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  undefined1 uStack_94;
  undefined4 uStack_93;
  undefined4 uStack_8f;
  uint uStack_8b;

  switch(*param_2) {
  case 1:
    bw_debug(0,"BLUEWARE_HFP_CODEC_EXCHANGED_IND,status=%d,id=%d",param_2[2],param_2[3]);
    if (param_2[2] == '\0') {
      if (param_2[3] == '\x02') {
        DAT_001270dd = 1;
      }
      else {
        DAT_001270dd = 0;
      }
    }
    break;
  case 2:
    reverse_bd_addr(param_2 + 3,&local_a8);
    uVar1 = param_2[2];
    uVar5 = bd_addr_to_str(&local_a8);
    bw_debug(0,"BLUEWARE_HFP_RFC_CONNECTING_IND:%02x,%s",uVar1,uVar5);
    if (param_2[2] == '\0') {
      DAT_00126e70 = local_a8;
      DAT_00126e74 = (short)local_a4;
      iVar13 = lib_gap_get_connection_state(&local_a8);
      if (iVar13 != 0) {
        lib_gap_disconnect_except_address(&local_a8);
      }
      hfp_sink_set_state(2);
      AT_INDICATE_HFP_RFC_CONNECTING(&local_a8);
      return;
    }
    if (2 < DAT_00126e68) {
      return;
    }
    iVar13 = mem_is_zero(&DAT_00126e70,6);
    if ((((iVar13 == 0) && ((DAT_00126e70 != -1 || (DAT_00126e74 != -1)))) &&
        ((local_a8 != DAT_00126e70 || ((short)local_a4 != DAT_00126e74)))) &&
       ((iVar13 = lib_gap_get_connection_state(&DAT_00126e70), iVar13 != 0 &&
        (iVar13 = lib_gap_get_connection_state(&local_a8), iVar13 == 0)))) {
      uVar5 = bd_addr_to_str(&DAT_00126e70);
      bw_debug(0,"pre hfp dev %s ,state:%d",uVar5,DAT_00126e68);
      return;
    }
    if (DAT_00126e68 == 1) {
      iVar13 = hfp_sink_link_lost();
      if (iVar13 == 0) {
        return;
      }
      bw_debug(0,"link loss reconnect failed, retry~");
      app_start_connector(&DAT_00126e70,8,3000);
      return;
    }
    goto LAB_0004afd2;
  case 3:
    reverse_bd_addr(param_2 + 3,&local_a8);
    uVar1 = param_2[2];
    uVar5 = bd_addr_to_str(&local_a8);
    bw_debug(0,"BLUEWARE_HFP_RFC_CONNECTED_IND:%u,%s,%u",uVar1,uVar5,param_2[9]);
    if (param_2[2] == '\0') {
      DAT_00126e70 = local_a8;
      DAT_00126e74 = (short)local_a4;
      lib_gap_disconnect_except_address(&local_a8);
      AT_INDICATE_HFP_RFC_CONNECTED(&local_a8);
      return;
    }
    goto LAB_0004afd2;
  case 4:
    reverse_bd_addr(param_2 + 5,&local_a8);
    uVar1 = param_2[2];
    uVar5 = bd_addr_to_str(&local_a8);
    bw_debug(0,"BLUEWARE_HFP_SLC_CONNECTED_IND:%u,%s",uVar1,uVar5);
    if (param_2[2] == '\0') {
      if (DAT_00126e68 < 3) {
        AT_INDICATE_HFP_DEV_MANU(0,0);
        MessageSendLater(0x1d,0,0x9c4);
        MessageSendLater(0x1e,0,4000);
        reverse_bd_addr(param_2 + 5,&DAT_00126e70);
        if (DAT_00126e68 < 3) {
          DAT_00126e70 = local_a8;
          DAT_00126e74 = (short)local_a4;
          hfp_sink_set_state(3);
          AT_INDICATE_HFP_SLC_CONNECTED(&local_a8);
          return;
        }
        return;
      }
      if ((local_a8 == DAT_00126e70) && ((short)local_a4 == DAT_00126e74)) {
        return;
      }
      lib_gap_disconnect_by_address(0xff,&local_a8);
      return;
    }
    if (DAT_00126e68 != 2) {
      return;
    }
    goto LAB_0004afd2;
  case 5:
    if (DAT_001270ea < 3) {
      uVar10 = (uint)DAT_001270f1;
      if (uVar10 == 0) {
        uVar10 = lib_gap_get_disconnect_reason(&DAT_00126e70);
        DAT_001270f1 = (byte)uVar10;
      }
    }
    else {
      uVar10 = 8;
      DAT_001270f1 = 8;
    }
    bw_debug(0,"BLUEWARE_HFP_RFC_DISCONNECTED_IND [%02x][%d][%d]",param_2[3],DAT_001270ea,uVar10);
LAB_0004afd2:
    hfp_sink_set_state(1);
    break;
  case 6:
    uVar1 = param_2[2];
    uVar5 = little_endian_read_16(param_2,3);
    uVar7 = param_2[5];
    pcVar6 = (char *)get_global_config(0xe);
    lVar11 = 300;
    if (*pcVar6 != '\0') {
      pcVar6 = (char *)get_global_config(0xe);
      lVar11 = strtol(pcVar6,(char **)0x0,10);
    }
    bw_debug(0,"BLUEWARE_HFP_AUDIO_CONNECTED_IND=%d,handle=%04x,air mode=%d,dly=%d,route=%d",uVar1,
             uVar5,uVar7,lVar11,*(byte *)(theAPP._0_4_ + 0xbe) & 3);
    if (param_2[2] == '\0') {
      MessageCancel(0x2c);
      DAT_00126e78 = 0;
      DAT_00126e76 = little_endian_read_16(param_2,3);
      if ((*(byte *)(theAPP._0_4_ + 0xbe) & 3) == 2) {
        MessageCancel(0x2b);
        MessageSendLater(0x2c,0,0);
      }
      lib_cvsd_plc_init();
      iVar13 = app_get_database();
      if ((*(short *)(iVar13 + 200) != 1) ||
         (iVar13 = app_get_database(), *(char *)(iVar13 + 0xcb) == '\x01')) {
        AT_INDICATE_HFP_AUDIO(&DAT_00126e70,1,DAT_001270dd);
        uVar15 = get_global_config(0xe);
        lVar11 = 300;
        if (*(char *)uVar15 != '\0') {
          pcVar6 = (char *)get_global_config(0xe,(int)((ulonglong)uVar15 >> 0x20),300);
          lVar11 = strtol(pcVar6,(char **)0x0,10);
        }
        MessageSendLater(0x21,0,lVar11);
      }
      MessageSendLater(0x28,0,500);
    }
    break;
  case 7:
    bw_debug(0,"BLUEWARE_HFP_AUDIO_DISCONNECTED_IND");
    DAT_00126e76 = 0;
    DAT_00126e78 = 0;
    DAT_001270e4 = 0;
    MessageCancel(0x21);
    MessageSendLater(0x22,0,0);
    AT_INDICATE_HFP_AUDIO(&DAT_00126e70,0,0);
    MessageSendLater(0x28,0,500);
    break;
  case 8:
    bw_debug(0,"BLUEWARE_HFP_SPK_GAIN_IND %u",param_2[2]);
    AT_INDICATE_HFP_VOLUME(&DAT_00126e70,0,param_2[2]);
    break;
  case 9:
    bw_debug(0,"BLUEWARE_HFP_MIC_GAIN_IND %u",param_2[2]);
    AT_INDICATE_HFP_VOLUME(&DAT_00126e70,1,param_2[2]);
    break;
  case 10:
    AT_INDICATE(0x24,&DAT_0009347c,DAT_001270da);
    AT_INDICATE_HFP_IBR(&DAT_00126e70,DAT_001270da);
    AT_INDICATE_HFP_RING(&DAT_00126e70);
    if ((((DAT_001270da == '\0') && (pcVar6 = (char *)get_global_config(0x11), *pcVar6 != '\0')) &&
        (theHAL._12_4_ != 0)) &&
       ((iVar13 = (**(code **)(theHAL._12_4_ + 4))(2,0,0,0), iVar13 == 0 &&
        (iVar13 = (**(code **)(theHAL._12_4_ + 0xc))(1), iVar13 == 0)))) {
      bw_debug(0,"hfp_sink_play_ringtone");
    }
    break;
  case 0xb:
    pcVar6 = param_2 + 4;
    cVar3 = param_2[2];
    if (param_2[3] == '\0') {
      pcVar6 = "null";
    }
    cVar8 = cVar3;
    if (cVar3 == '\x02') {
      cVar8 = '\x01';
    }
    AT_INDICATE_HFP_AT_ACK(&DAT_00126e70,pcVar6,cVar8);
    if ((byte)param_2[3] < 9) {
      if (param_2[3] == 8) goto LAB_0004b260;
LAB_0004ae82:
      if (cVar3 == '\x02') {
        DAT_001270ea = DAT_001270ea + 1;
        bw_debug(0,"HFP-AT-ACK-TIMEOUT-CNT:%d");
        if (DAT_001270ea < 3) {
          return;
        }
        app_disconnect_all_profiles();
        return;
      }
    }
    else {
      iVar13 = memcmp(param_2 + 4,"AT+BVRA=",8);
      if (iVar13 == 0) {
        if (param_2[0xc] == '1') {
          DAT_001270dc = cVar3 == '\0';
          AT_INDICATE_HFP_VOICE_RECOGNITION_STATE(&DAT_00126e70);
        }
        else if (param_2[0xc] == '0') {
          DAT_001270dc = 0;
          AT_INDICATE_HFP_VOICE_RECOGNITION_STATE(&DAT_00126e70);
        }
        goto LAB_0004ae82;
      }
LAB_0004b260:
      iVar13 = memcmp(param_2 + 4,"AT+CGMI",7);
      if (cVar3 != '\x01' || iVar13 != 0) goto LAB_0004ae82;
      MessageCancel(0x1d);
      AT_INDICATE(0x2a,&DAT_00096154,&DAT_000977b4);
      AT_INDICATE_HFP_DEV_MANU(&DAT_00126e70,0);
    }
    DAT_001270ea = 0;
    break;
  case 0xc:
    reverse_bd_addr(param_2 + 3,&local_a8);
    bw_debug(0,"BLUEWARE_HFP_CALL_STATUS_CHANGED_IND");
    cVar3 = param_2[2];
    bw_debug(0,"call_status:[%u],call:[%u],setup[%u]:held[%u]",cVar3,DAT_00126e7a,DAT_00126e7b,
             DAT_00126e7c);
    if (cVar3 == '\0') {
      if (DAT_00126e7a != '\0') {
        if (((DAT_00126e7c & 0xfd) != 0) || (DAT_00126e68 == 8)) goto LAB_0004ad62;
        hfp_sink_set_state(3);
      }
    }
    else if (cVar3 == '\x01') {
      if (DAT_00126e68 < 3) {
        DAT_00126e70 = local_a8;
        DAT_00126e74 = (short)local_a4;
        hfp_sink_set_state(3);
        AT_INDICATE_HFP_SLC_CONNECTED(&local_a8);
      }
      if (DAT_001270e0 == '\0') {
LAB_0004ad62:
        if ((*(byte *)(theAPP._0_4_ + 0xbc) & 4) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0x50;
        }
        hfp_sink_get_clcc(uVar5);
      }
      else {
        hfp_sink_set_state(6);
        AT_INDICATE(0xd,"%u,%s\r\n",6,"1234567890");
      }
    }
    DAT_00126e7a = cVar3;
    AT_INDICATE_HFP_CALL_STATUS(&local_a8,cVar3);
    break;
  case 0xd:
    reverse_bd_addr(param_2 + 3,&local_a8);
    bw_debug(0,"BLUEWARE_HFP_CALL_SETUP_STATUS_CHANGED_IND");
    bVar2 = param_2[2];
    bw_debug(0,"callsetup_status:[%u],call:[%u],setup[%u]:held[%u]",bVar2,DAT_00126e7a,DAT_00126e7b,
             DAT_00126e7c);
    switch(bVar2) {
    case 0:
      if ((DAT_00126e7b == 0) || (DAT_00126e7a != '\0')) {
LAB_0004b168:
        if ((*(byte *)(theAPP._0_4_ + 0xbc) & 4) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0x50;
        }
        hfp_sink_get_clcc(uVar5);
      }
      else {
        hfp_sink_set_state(3);
      }
      break;
    case 1:
      if (DAT_00126e68 < 3) {
        DAT_00126e70 = local_a8;
        DAT_00126e74 = (short)local_a4;
        hfp_sink_set_state(3);
        AT_INDICATE_HFP_SLC_CONNECTED(&local_a8);
      }
      if (DAT_001270e0 == '\0') goto LAB_0004b168;
      hfp_sink_set_state(5);
      AT_INDICATE(0xd,"%u,%s\r\n",5,"1234567890");
      break;
    case 2:
      if (DAT_00126e68 < 3) {
        DAT_00126e70 = local_a8;
        DAT_00126e74 = (short)local_a4;
        hfp_sink_set_state(3);
        AT_INDICATE_HFP_SLC_CONNECTED(&local_a8);
      }
      if (DAT_001270e0 == '\0') goto LAB_0004b168;
      hfp_sink_set_state(4);
      AT_INDICATE(0xd,"%u,%s\r\n",4,"1234567890");
      break;
    case 3:
      if (DAT_00126e68 < 3) {
        DAT_00126e70 = local_a8;
        DAT_00126e74 = (short)local_a4;
        hfp_sink_set_state(3);
        AT_INDICATE_HFP_SLC_CONNECTED(&local_a8);
      }
      if (DAT_001270e0 == '\0') goto LAB_0004b168;
      hfp_sink_set_state(4);
    }
    DAT_00126e7b = bVar2;
    AT_INDICATE_HFP_CALLSETUP_STATUS(&local_a8,bVar2);
    break;
  case 0xe:
    reverse_bd_addr(param_2 + 3,&local_a8);
    bw_debug(0,"BLUEWARE_HFP_CALL_HELD_STATUS_CHANGED_IND");
    bVar2 = param_2[2];
    bw_debug(0,"callheld_status:[%u],call:[%u],setup[%u]:held[%u]",bVar2,DAT_00126e7a,DAT_00126e7b,
             DAT_00126e7c);
    DAT_00126e7c = bVar2;
    AT_INDICATE_HFP_CALLHELD_STATUS(&local_a8,bVar2);
    if ((*(byte *)(theAPP._0_4_ + 0xbc) & 4) == 0) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0x50;
    }
    hfp_sink_get_clcc(uVar5);
    break;
  case 0xf:
    if (2 < (byte)param_2[2]) {
      MessageCancel(0x1e);
      sVar9 = (size_t)(byte)param_2[2];
      if (0x1d < sVar9) {
        sVar9 = 0x1e;
      }
      if (param_2[3] == '+') {
        param_2 = param_2 + 4;
        sVar9 = sVar9 - 1 & 0xff;
      }
      else {
        param_2 = param_2 + 3;
      }
      memcpy(&DAT_00126e7d,param_2,sVar9);
      (&DAT_00126e7d)[sVar9] = 0;
      AT_INDICATE(0x2d,&DAT_00096154,&DAT_00126e7d);
      bw_debug(0,"BLUEWARE_HFP_SUBSCRIBER_NUM_IND:%s",&DAT_00126e7d);
    }
    break;
  case 0x10:
    bw_debug(0,"BLUEWARE_HFP_NETWORK_OPERATOR_IND");
    break;
  case 0x11:
    bw_debug(0,"hfp_sink_handle_clip_ind,%d",param_2[2]);
    local_a8 = 0;
    memset(&local_a4,0,0x7c);
    bVar2 = param_2[2];
    memcpy(&local_a8,param_2 + 3,(uint)bVar2);
    if ((bVar2 == 10) && (iVar13 = memcmp(param_2 + 3,"1234567890",10), iVar13 == 0)) {
      bw_debug(0,"hfp_sink_audio_test_mode:%d %d",DAT_00126e7b,DAT_00126e7a);
      DAT_001270e0 = '\x01';
      if (DAT_00126e7a == '\0') {
        if (DAT_00126e7b == 1) {
          hfp_sink_set_state(5);
          AT_INDICATE(0xd,"%u,%s\r\n",5,"1234567890");
        }
        else if (DAT_00126e7b - 2 < 2) {
          hfp_sink_set_state(4);
          AT_INDICATE(0xd,"%u,%s\r\n",4,"1234567890");
        }
      }
      else {
        hfp_sink_set_state(6);
        AT_INDICATE(0xd,"%u,%s\r\n",6,"1234567890");
      }
    }
    AT_INDICATE_HFP_CLIP(&DAT_00126e70,&local_a8);
    break;
  case 0x12:
    bw_debug(0,"hfp_sink_handle_ccwa_ind,%d",param_2[2]);
    break;
  case 0x13:
    uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_8b = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar12 = (uint)(byte)param_2[2];
    uVar1 = param_2[4];
    local_a4 = 0;
    uStack_98 = uStack_8b & 0xff;
    uStack_94 = 0;
    local_a8 = 0;
    uStack_93 = uStack_a0;
    uStack_8f = uStack_9c;
    memcpy(&local_a8,param_2 + 8,(uint)(byte)param_2[7]);
    bw_debug(0,"BLUEWARE_HFP_CLCC idx:%u,stat:%u,number:%s",uVar12,uVar1,&local_a8);
    DAT_00126ea4 = Blueware_GetTimestamp();
    uVar10 = *(byte *)(theAPP._0_4_ + 0xbc) & 4;
    if ((*(byte *)(theAPP._0_4_ + 0xbc) & 4) == 0) {
      if (uVar12 < 2) {
        if (uVar12 == 1) {
          iVar13 = 0x44;
          uVar10 = 0;
          if (DAT_00126ecd != '\0') goto LAB_0004b3ee;
        }
        else {
          iVar13 = 0x44;
          uVar12 = 1;
        }
      }
      else {
        if (DAT_00126ea8 != '\0') {
LAB_0004b3ee:
          lib_hfp_hf_general_operations(0xe,&DAT_00126e70,&DAT_0009f7d4);
          return;
        }
LAB_0004a8d0:
        if (2 < uVar12) {
          return;
        }
        uVar10 = uVar12 - 1;
        iVar13 = uVar10 * 0x25 + 0x44;
      }
    }
    else {
      if (uVar12 != 0) goto LAB_0004a8d0;
      iVar13 = 0x44;
      uVar12 = 1;
      uVar10 = 0;
    }
    AT_INDICATE_HFP_CLCC(&DAT_00126e70,uVar12,param_2[3],uVar1,param_2[6],&local_a8);
    uVar12 = local_a8 & 0xff;
    DAT_001270e2 = 0;
    if (uVar12 == 0x2b) {
      uVar12 = local_a8 >> 8 & 0xff;
      pcVar6 = (char *)((int)&local_a8 + 1);
    }
    else {
      pcVar6 = (char *)&local_a8;
    }
    if (((uVar12 == 0) ||
        ((sVar9 = strlen(pcVar6), 6 < sVar9 && (iVar4 = memcmp(pcVar6,"1000000",7), iVar4 == 0))))
       || (iVar4 = strcmp(pcVar6,&DAT_00126e7d), iVar4 == 0)) {
      DAT_001270e2 = 1;
      *(undefined4 *)((int)&DAT_00126e68 + iVar13) = 0x30303030;
      *(undefined2 *)((int)&DAT_00126e6c + iVar13) = 0x3030;
      *(undefined1 *)((int)&DAT_00126e6c + iVar13 + 2) = 0;
    }
    else {
      strcpy((char *)((int)&DAT_00126e68 + iVar13),(char *)&local_a8);
    }
    iVar13 = uVar10 * 0x25;
    uVar7 = param_2[3];
    bVar14 = (*(byte *)(theAPP._0_4_ + 0xbc) & 4) != 0;
    (&DAT_00126ea9)[iVar13] = uVar7;
    if (bVar14) {
      uVar7 = 200;
    }
    (&DAT_00126eaa)[iVar13] = uVar1;
    if (!bVar14) {
      uVar7 = 0;
    }
    uVar1 = param_2[6];
    (&DAT_00126ea8)[iVar13] = 1;
    (&DAT_00126eab)[iVar13] = uVar1;
    MessageSendLater(0x26,0,uVar7);
    break;
  case 0x14:
    bw_debug(0,"BLUEWARE_HFP_RESP_HOLD_NOTIFICATION_IND %d",param_2[2]);
    AT_INDICATE_HFP_BTRH(&DAT_00126e70,param_2[2]);
    break;
  case 0x15:
    uVar5 = little_endian_read_32(param_2,2);
    bw_debug(0,"BLUEWARE_HFP_REMOTE_FEATURES_IND = %d",uVar5);
    DAT_00126ea0 = little_endian_read_32(param_2,2);
    break;
  case 0x16:
    bw_debug(0,"IN-BAND RING = %u",param_2[2]);
    DAT_001270da = param_2[2];
    AT_INDICATE_HFP_IBR(&DAT_00126e70);
    AT_INDICATE(0x23,&DAT_0009347c,DAT_001270da);
    break;
  case 0x17:
    bw_debug(0,"VOICE_RECOGNITION SUPPORT = %u",param_2[2]);
    DAT_001270db = param_2[2];
    break;
  case 0x18:
    bw_debug(0,"BLUEWARE_HFP_REMOTE_VOICE_RECOGNITION_END_IND");
    DAT_001270dc = 0;
    AT_INDICATE_HFP_VOICE_RECOGNITION_STATE(&DAT_00126e70);
    break;
  case 0x19:
    DAT_001270e8 = param_2[2];
    if (2 < DAT_00126e68) {
      AT_INDICATE(0x27,&DAT_0009347c);
    }
    AT_INDICATE_HFP_SIG(&DAT_00126e70,param_2[2]);
    break;
  case 0x1a:
    DAT_001270e9 = param_2[2];
    if (2 < DAT_00126e68) {
      AT_INDICATE(0x28,&DAT_0009347c);
    }
    break;
  case 0x1b:
    DAT_001270e7 = param_2[2];
    if (2 < DAT_00126e68) {
      AT_INDICATE(0x29,&DAT_0009347c);
    }
    AT_INDICATE_HFP_BATT(&DAT_00126e70,param_2[2]);
    break;
  case 0x1c:
    break;
  case 0x1d:
    MessageCancel(0x1d);
    sVar9 = (size_t)(byte)param_2[2];
    if (0x3e < sVar9) {
      sVar9 = 0x3f;
    }
    memcpy(&DAT_00127098,param_2 + 3,sVar9);
    *(undefined1 *)((int)&DAT_00127098 + (uint)(byte)param_2[2]) = 0;
    AT_INDICATE(0x2a,&DAT_00096154,&DAT_00127098);
    AT_INDICATE_HFP_DEV_MANU(&DAT_00126e70,&DAT_00127098);
    sVar9 = strlen((char *)&DAT_00127098);
    if (((sVar9 < 8) || (DAT_00127098 != 0x6c707041)) || (DAT_0012709c != 0x636e4965)) {
      lib_avdtp_set_max_bitpool(0x35);
    }
    else {
      app_refresh_paired_list(&DAT_00126e70,0x8000);
      lib_avdtp_set_max_bitpool(0x23);
    }
    break;
  case 0x1e:
    uVar5 = little_endian_read_16(param_2,8);
    DAT_001270e4 = (undefined2)uVar5;
    pcVar6 = (char *)get_global_config(0xe);
    if (*pcVar6 == '\0') {
      lVar11 = 300;
    }
    else {
      pcVar6 = (char *)get_global_config(0xe);
      lVar11 = strtol(pcVar6,(char **)0x0,10);
    }
    bw_debug(0,"BLUEWARE_HFP_CSR_DSP_MANAGER_ON,SAMPLERATE:%d,DLY:%d",uVar5,lVar11);
    AT_INDICATE_HFP_AUDIO(&DAT_00126e70,1,DAT_001270dd);
    uVar15 = get_global_config(0xe);
    lVar11 = 300;
    if (*(char *)uVar15 != '\0') {
      pcVar6 = (char *)get_global_config(0xe,(int)((ulonglong)uVar15 >> 0x20),300);
      lVar11 = strtol(pcVar6,(char **)0x0,10);
    }
    MessageSendLater(0x21,0,lVar11);
    break;
  case 0x1f:
    bw_debug(0,"BLUEWARE_HFP_CSR_DSP_MANAGER_OFF");
    break;
  default:
    bw_debug(0,"unhandle hfp sink event:%02x");
  }
  return;
}
