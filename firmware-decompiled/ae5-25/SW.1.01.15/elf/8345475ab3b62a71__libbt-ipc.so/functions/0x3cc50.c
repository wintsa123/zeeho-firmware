// 功能：蓝牙状态指示总入口：按指示编号把底层状态变化转换为配对的 AT 输出，并分发给服务层、GATT、RFCOMM、电话、音频等回调。
// 名称：AT_INDICATE_STAT
// 地址：0x3cc50
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_STAT(int param_1,uint param_2,uint param_3,undefined6 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  void *__s1;
  uint uVar3;
  undefined4 local_88;
  undefined2 local_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 *local_74;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;

  local_84 = 0;
  local_88 = 0;
  if (param_4 != (undefined6 *)0x0) {
    local_88 = *(undefined4 *)param_4;
    local_84 = *(undefined2 *)((int)param_4 + 4);
  }
  switch(param_1) {
  case 7:
    uVar3 = param_3 & 1;
    if ((param_2 & 1) == uVar3) {
      bw_debug(0,"STR_IND_DEVICE_STAT:old_state %d new_state %d",param_2,param_3);
    }
    else {
      bw_debug(0,"STR_IND_DEVICE_STAT:new_pwr_state %d",uVar3);
      if (uVar3 == 0) {
        if (mBTSrv_ServiceCBK == (code *)0x0) goto LAB_0003de98;
        bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ServiceCBK","EVENT_SRV_BT_OFF");
        (*mBTSrv_ServiceCBK)(0,0x104,0);
      }
      else if (mBTSrv_ServiceCBK == (code *)0x0) {
LAB_0003de98:
        bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
      }
      else {
        bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ServiceCBK","EVENT_SRV_BT_ON");
        (*mBTSrv_ServiceCBK)(0,0x101);
      }
    }
    if ((param_2 & 8) == 0) {
      if ((int)(param_3 << 0x1c) < 0) {
        inquiry_found_num = 0;
        if (mBTSrv_ServiceCBK == (code *)0x0) goto LAB_0003e040;
        bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ServiceCBK","EVENT_SRV_DISCOVERY_STARTED");
        (*mBTSrv_ServiceCBK)(0,0x106,0);
      }
    }
    else if (((param_3 & 8) == 0) && (inquiry_stop != '\0')) {
      inquiry_stop = '\0';
      if (mBTSrv_ServiceCBK == (code *)0x0) {
LAB_0003e040:
        bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
      }
      else {
        bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ServiceCBK","EVENT_SRV_DISCOVERY_FINISHED");
        (*mBTSrv_ServiceCBK)(0,0x107,0);
      }
    }
    if ((param_2 & 0x10) == 0) {
      if ((int)(param_3 << 0x1b) < 0) {
        local_70 = CONCAT44(local_70._4_4_,param_2) & 0xffffffff00000010;
        local_70._0_6_ = (uint6)(uint)local_70;
        if ((mBTGattCbk == (int *)0x0) || (*mBTGattCbk == 0)) {
          bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
        }
        else {
          bw_debug("[IF]\t","CB: %s->%s:%s","mBTGattCbk","hGattCbk","EVENT_GATT_DISCOVERY_STARTED");
          (*(code *)*mBTGattCbk)(&local_70,6,0);
        }
      }
    }
    else if ((param_3 & 0x10) == 0) {
      local_70 = CONCAT44(local_70._4_4_,param_3) & 0xffffffff00000010;
      local_70._0_6_ = (uint6)(uint)local_70;
      if ((mBTGattCbk == (int *)0x0) || (*mBTGattCbk == 0)) {
        bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
      }
      else {
        bw_debug("[IF]\t","CB: %s->%s:%s","mBTGattCbk","hGattCbk","EVENT_GATT_DISCOVERY_FINISHED");
        (*(code *)*mBTGattCbk)(&local_70,7,0);
      }
    }
    if (((param_2 ^ param_3) & 0xffff8002) == 0) goto LAB_0003d09e;
    uVar3 = param_3 & 0xffff8002;
    if (uVar3 == 0x8000) {
      local_70 = CONCAT44(local_70._4_4_,1);
joined_r0x0003df66:
      if (mBTSrv_ServiceCBK != (code *)0x0) {
        bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ServiceCBK","EVENT_SRV_SCAN_MODE_CHANGED");
        (*mBTSrv_ServiceCBK)(0,0x10a,&local_70);
        goto LAB_0003d09e;
      }
    }
    else {
      if (uVar3 == 0x8002) {
        local_70 = CONCAT44(local_70._4_4_,2);
        goto joined_r0x0003df66;
      }
      if (uVar3 != 0) goto LAB_0003d09e;
      local_70 = CONCAT44(local_70._4_4_,param_3) & 0xffffffffffff8002;
      if (mBTSrv_ServiceCBK != (code *)0x0) {
        bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ServiceCBK","EVENT_SRV_SCAN_MODE_CHANGED");
        (*mBTSrv_ServiceCBK)(0,0x10a,&local_70);
        goto LAB_0003d09e;
      }
    }
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
    goto LAB_0003d09e;
  default:
    if (*(int *)(&DAT_000d46a8 + param_1 * 4) == 0) {
      return;
    }
    goto LAB_0003d09e;
  case 9:
    if (param_3 == 1) {
      if (param_2 == 0) goto LAB_0003d09e;
      local_78 = 0x10;
      local_74 = &local_70;
      local_80 = 0x500000000;
      local_70 = 0xdefacade00000000;
      local_68 = 0xafdecade;
      local_64 = 0xffcacade;
      if ((mBTRfcommCbk == (int *)0x0) || (*mBTRfcommCbk == 0)) {
        bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
      }
      else {
        bw_debug("[IF]\t","CB: %s->%s:%s","mBTRfcommCbk","hRfcommCbk","EVENT_RFCOMM_DISCONNECT");
        (*(code *)*mBTRfcommCbk)(&local_88,3,&local_80);
      }
      if (param_4 != (undefined6 *)0x0) {
        reverse_bd_addr(param_4,&local_88);
      }
      if ((mBTRfcommCbk == (int *)0x0) || (*mBTRfcommCbk == 0)) {
        bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
      }
      else {
        bw_debug("[IF]\t","CB: %s->%s:%s","mBTRfcommCbk","hRfcommCbk","EVENT_RFCOMM_DISCONNECT");
        (*(code *)*mBTRfcommCbk)(&local_88,3,&local_80);
      }
LAB_0003d8d8:
      param_3 = 1;
      goto LAB_0003d09e;
    }
    if (param_3 != 3) goto LAB_0003d09e;
    local_78 = 0x10;
    local_74 = &local_70;
    local_80 = 0x500000000;
    local_70 = 0xdefacade00000000;
    local_68 = 0xafdecade;
    local_64 = 0xffcacade;
    if ((mBTRfcommCbk == (int *)0x0) || (*mBTRfcommCbk == 0)) {
      bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
    }
    else {
      bw_debug("[IF]\t","CB: %s->%s:%s","mBTRfcommCbk","hRfcommCbk","EVENT_RFCOMM_CONNECT");
      (*(code *)*mBTRfcommCbk)(&local_88,2,&local_80);
    }
    break;
  case 10:
    if (param_3 == 1) {
      if (param_2 == 0) goto LAB_0003d09e;
      local_74 = &local_70;
      local_80 = 0x500000000;
      local_78 = 0x10;
      local_70 = 0xe611cb52007ae14d;
      local_68 = 0x8f4bd;
      local_64 = 0x669a0c20;
      if ((mBTRfcommCbk == (int *)0x0) || (*mBTRfcommCbk == 0)) {
        bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
      }
      else {
        bw_debug("[IF]\t","CB: %s->%s:%s","mBTRfcommCbk","hRfcommCbk","EVENT_RFCOMM_DISCONNECT");
        (*(code *)*mBTRfcommCbk)(&local_88,3,&local_80);
      }
      goto LAB_0003d8d8;
    }
    if (param_3 != 3) goto LAB_0003d09e;
    local_74 = &local_70;
    local_80 = 0x500000000;
    local_78 = 0x10;
    local_70 = 0xe611cb52007ae14d;
    local_68 = 0x8f4bd;
    local_64 = 0x669a0c20;
    if ((mBTRfcommCbk == (int *)0x0) || (*mBTRfcommCbk == 0)) {
      bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
    }
    else {
      bw_debug("[IF]\t","CB: %s->%s:%s","mBTRfcommCbk","hRfcommCbk","EVENT_RFCOMM_CONNECT");
      (*(code *)*mBTRfcommCbk)(&local_88,2,&local_80);
    }
    break;
  case 0xb:
    if (param_3 == 1) {
      if (param_4 == (undefined6 *)0x0) {
        local_80 = (ulonglong)local_80._6_2_ << 0x30;
        FUN_0003da28();
        return;
      }
      local_80 = CONCAT26(local_80._6_2_,*param_4);
      uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_68 = 0;
      local_70 = 0xf0000000f;
      local_64 = 0;
      local_54 = 0;
      local_4c = 0;
      local_44 = 0;
      local_3c = 0;
      local_34 = 0;
      local_2c = 0;
      uStack_50 = uStack_60;
      uStack_48 = uStack_60;
      uStack_40 = uStack_60;
      uStack_38 = uStack_60;
      uStack_30 = uStack_60;
      uStack_28 = uStack_60;
      if ((mBTGattCbk == (int *)0x0) || (*mBTGattCbk == 0)) {
        bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
      }
      else {
        bw_debug("[IF]\t","CB: %s->%s:%s","mBTGattCbk","hGattCbk","EVENT_GATT_DISCONNECT");
        (*(code *)*mBTGattCbk)(&local_80,3,&local_70);
      }
      goto LAB_0003d8d8;
    }
    if (param_3 != 3) goto LAB_0003d09e;
    if (param_4 == (undefined6 *)0x0) {
      local_80._0_6_ = 0;
    }
    else {
      local_80._0_6_ = *param_4;
    }
    uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_68 = 0;
    local_70 = 0xf0000000f;
    local_64 = 0;
    local_54 = 0;
    local_4c = 0;
    local_44 = 0;
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    uStack_50 = uStack_60;
    uStack_48 = uStack_60;
    uStack_40 = uStack_60;
    uStack_38 = uStack_60;
    uStack_30 = uStack_60;
    uStack_28 = uStack_60;
    if ((mBTGattCbk == (int *)0x0) || (*mBTGattCbk == 0)) {
      bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
    }
    else {
      bw_debug("[IF]\t","CB: %s->%s:%s","mBTGattCbk","hGattCbk","EVENT_GATT_CONNECT");
      (*(code *)*mBTGattCbk)(&local_80,2,&local_70);
    }
    break;
  case 0xc:
    if (param_3 == 1) {
      if (DAT_000d763e == 1) goto LAB_0003d09e;
      if (param_4 != (undefined6 *)0x0) {
        DAT_000fc6d4 = *(undefined4 *)param_4;
        DAT_000fc6d8 = *(undefined2 *)((int)param_4 + 4);
      }
      uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      DAT_000d763e = 1;
      local_70 = 0xf0000000f;
      local_64 = 0;
      local_68 = 0;
      local_54 = 0;
      local_4c = 0;
      local_44 = 0;
      local_3c = 0;
      local_34 = 0;
      local_2c = 0;
      uStack_50 = uStack_60;
      uStack_48 = uStack_60;
      uStack_40 = uStack_60;
      uStack_38 = uStack_60;
      uStack_30 = uStack_60;
      uStack_28 = uStack_60;
      if ((mBTGattCbk == (int *)0x0) || (*mBTGattCbk == 0)) {
        bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
      }
      else {
        bw_debug("[IF]\t","CB: %s->%s:%s","mBTGattCbk","hGattCbk","EVENT_GATT_DISCONNECT");
        (*(code *)*mBTGattCbk)(&DAT_000fc6d4,3,&local_70);
      }
      goto LAB_0003d8d8;
    }
    if ((param_3 != 3) || (DAT_000d763e == 3)) goto LAB_0003d09e;
    if (param_4 != (undefined6 *)0x0) {
      DAT_000fc6d4 = *(undefined4 *)param_4;
      DAT_000fc6d8 = *(undefined2 *)((int)param_4 + 4);
    }
    uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    DAT_000d763e = 3;
    local_70 = 0xf0000000f;
    local_64 = 0;
    local_68 = 0;
    local_54 = 0;
    local_4c = 0;
    local_44 = 0;
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    uStack_50 = uStack_60;
    uStack_48 = uStack_60;
    uStack_40 = uStack_60;
    uStack_38 = uStack_60;
    uStack_30 = uStack_60;
    uStack_28 = uStack_60;
    if ((mBTGattCbk == (int *)0x0) || (*mBTGattCbk == 0)) {
      bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
    }
    else {
      bw_debug("[IF]\t","CB: %s->%s:%s","mBTGattCbk","hGattCbk","EVENT_GATT_CONNECT");
      (*(code *)*mBTGattCbk)(&DAT_000fc6d4,2,&local_70);
    }
    break;
  case 0xd:
    if (param_3 < 4) {
      if (param_2 < 4) goto LAB_0003d062;
      dis_profile_hfp = 0;
      dis_profile_a2dp = 0;
      if ((mBTPhoneCBK == (int *)0x0) || (*mBTPhoneCBK == 0)) {
        bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
      }
      else {
        bw_debug("[IF]\t","CB: %s->%s:%s","mBTPhoneCBK","bt_phone_cbk",
                 "EVENT_PHONE_BTCALL_STATE_CHANGE");
        (*(code *)*mBTPhoneCBK)(&local_88,0x1000,0x1001);
      }
      switch(param_3) {
      case 1:
        goto switchD_0003d06a_caseD_1;
      case 2:
        goto switchD_0003d06a_caseD_2;
      case 3:
        goto switchD_0003d2bc_caseD_3;
      default:
        goto switchD_0003d06a_default;
      }
    }
    iVar1 = hfp_sink_get_clcc_info(0);
    if (iVar1 != 0) {
      __s1 = (void *)(iVar1 + 4);
      iVar1 = memcmp(__s1,&DAT_000964b8,6);
      if (iVar1 == 0) goto LAB_0003e100;
    }
    iVar1 = hfp_sink_get_clcc_info(1);
    if (iVar1 != 0) {
      __s1 = (void *)(iVar1 + 4);
      iVar1 = memcmp(__s1,&DAT_000964b8,6);
      if (iVar1 == 0) {
LAB_0003e100:
        bw_debug("[AT]\t","clcc_info->num %s.",__s1);
        AT_INDICATE(0xd,&DAT_00095964,param_3);
        btAPI_HFP_SNK_Audio_Transfer(1);
        return;
      }
    }
LAB_0003d062:
    switch(param_3) {
    case 1:
      goto switchD_0003d06a_caseD_1;
    case 2:
switchD_0003d06a_caseD_2:
      if (mBTSrv_ConnectionCBK == (code *)0x0) goto LAB_0003d83e;
      bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ConnectionCBK","HFPHF");
      (*mBTSrv_ConnectionCBK)(&local_88,0,1);
      app_is_profile_enabled(0x20);
      goto LAB_0003d376;
    case 3:
      if (2 < param_2) {
switchD_0003d2bc_caseD_3:
        param_3 = 3;
        app_is_profile_enabled(0x20);
        goto LAB_0003d09e;
      }
      if (mBTSrv_ConnectionCBK == (code *)0x0) {
        bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
      }
      else {
        bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ConnectionCBK","HFPHF");
        (*mBTSrv_ConnectionCBK)(&local_88,0,2);
      }
      iVar1 = app_is_profile_enabled(0x20);
      if (iVar1 != 0) goto LAB_0003d09e;
      goto LAB_0003d4ca;
    case 4:
      if ((mBTPhoneCBK == (int *)0x0) || (*mBTPhoneCBK == 0)) goto LAB_0003d83e;
      bw_debug("[IF]\t","CB: %s->%s:%s","mBTPhoneCBK","bt_phone_cbk",
               "EVENT_PHONE_BTCALL_STATE_CHANGE");
      (*(code *)*mBTPhoneCBK)(&local_88,0x1000,0x1003);
      break;
    case 5:
      if ((mBTPhoneCBK == (int *)0x0) || (*mBTPhoneCBK == 0)) goto LAB_0003d83e;
      bw_debug("[IF]\t","CB: %s->%s:%s","mBTPhoneCBK","bt_phone_cbk",
               "EVENT_PHONE_BTCALL_STATE_CHANGE");
      (*(code *)*mBTPhoneCBK)(&local_88,0x1000,0x1002);
      break;
    case 6:
      if ((mBTPhoneCBK == (int *)0x0) || (*mBTPhoneCBK == 0)) goto LAB_0003d83e;
LAB_0003d568:
      bw_debug("[IF]\t","CB: %s->%s:%s","mBTPhoneCBK","bt_phone_cbk",
               "EVENT_PHONE_BTCALL_STATE_CHANGE");
      (*(code *)*mBTPhoneCBK)(&local_88,0x1000,0x1004);
      break;
    case 7:
      if ((mBTPhoneCBK == (int *)0x0) || (*mBTPhoneCBK == 0)) goto LAB_0003d83e;
      bw_debug("[IF]\t","CB: %s->%s:%s","mBTPhoneCBK","bt_phone_cbk",
               "EVENT_PHONE_BTCALL_STATE_CHANGE");
      (*(code *)*mBTPhoneCBK)(&local_88,0x1000,0x1006);
      break;
    case 8:
      if (mBTPhoneCBK != (int *)0x0) {
        iVar1 = *mBTPhoneCBK;
joined_r0x0003d544:
        if (iVar1 != 0) goto LAB_0003d568;
      }
      goto LAB_0003d83e;
    case 9:
    case 10:
      if (param_3 != param_2) {
        if ((mBTPhoneCBK == (int *)0x0) || (*mBTPhoneCBK == 0)) {
          bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
        }
        else {
          bw_debug("[IF]\t","CB: %s->%s:%s","mBTPhoneCBK","bt_phone_cbk",
                   "EVENT_PHONE_BTCALL_STATE_CHANGE");
          (*(code *)*mBTPhoneCBK)(&local_88,0x1000,0x1004);
        }
        if ((mBTPhoneCBK == (int *)0x0) || (*mBTPhoneCBK == 0)) goto LAB_0003d83e;
        bw_debug("[IF]\t","CB: %s->%s:%s","mBTPhoneCBK","bt_phone_cbk",
                 "EVENT_PHONE_BTCALL_STATE_CHANGE");
        (*(code *)*mBTPhoneCBK)(&local_88,0x1000,0x1005);
      }
      break;
    case 0xb:
      if (mBTPhoneCBK != (int *)0x0) {
        iVar1 = *mBTPhoneCBK;
        goto joined_r0x0003d544;
      }
LAB_0003d83e:
      bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
    }
switchD_0003d06a_default:
    iVar1 = app_is_profile_enabled(0x20);
    if ((iVar1 == 0) && (param_2 < 3 && 2 < param_3)) {
LAB_0003d4ca:
      if (DAT_000d7638 == 0) {
        if (DAT_000fc6d0 == 0) {
          if ((mBTAudioCbk == (int *)0x0) || (*mBTAudioCbk == 0)) goto LAB_0003e09c;
          bw_debug("[IF]\t","CB: %s->%s:%s","mBTAudioCbk","hAudioCbk","EVENT_AUDIO_PLAY_STATUS_IND")
          ;
          (*(code *)*mBTAudioCbk)(&local_88,1,&DAT_000d7638);
        }
      }
      else if (DAT_000d7638 == 1) {
        if ((mBTAudioCbk == (int *)0x0) || (*mBTAudioCbk == 0)) {
LAB_0003e09c:
          bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
        }
        else {
          bw_debug("[IF]\t","CB: %s->%s:%s","mBTAudioCbk","hAudioCbk","EVENT_AUDIO_PLAY_STATUS_IND")
          ;
          (*(code *)*mBTAudioCbk)(&local_88,1,&DAT_000d7638);
        }
      }
    }
LAB_0003d376:
    if (param_3 < 4) goto LAB_0003d09e;
    if ((mBTPhoneCBK != (int *)0x0) && (*mBTPhoneCBK != 0)) {
      bw_debug("[IF]\t","CB: %s->%s:%s","mBTPhoneCBK","bt_phone_cbk",
               "EVENT_PHONE_BTCALL_STATE_CHANGE");
      (*(code *)*mBTPhoneCBK)(&local_88,0x1000,0x1009);
      goto LAB_0003d09e;
    }
    goto LAB_0003d728;
  case 0xf:
    if (param_3 == 2) {
      if (mBTSrv_ConnectionCBK == (code *)0x0) {
LAB_0003deae:
        bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
      }
      else {
        bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ConnectionCBK","A2DPSNK");
        (*mBTSrv_ConnectionCBK)(&local_88,2,1);
      }
    }
    else if (param_3 == 3) {
      if (param_2 < 3) {
        dis_profile_hfp = 0;
        dis_profile_a2dp = 0;
        if (mBTSrv_ConnectionCBK == (code *)0x0) goto LAB_0003deae;
        bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ConnectionCBK","A2DPSNK");
        (*mBTSrv_ConnectionCBK)(&local_88,2);
      }
    }
    else if (param_3 == 1) {
      if (mBTSrv_ConnectionCBK == (code *)0x0) goto LAB_0003deae;
      bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ConnectionCBK","A2DPSNK");
      (*mBTSrv_ConnectionCBK)(&local_88,2,0);
    }
    DAT_000d763c = (undefined2)param_3;
    goto LAB_0003d09e;
  case 0x11:
    iVar1 = app_is_profile_enabled(0x20);
    if (iVar1 != 0) goto LAB_0003d09e;
    if (param_2 == 3 && param_3 == 1) {
      if (DAT_000fc6d0 == 1) {
        DAT_000fc6d0 = iVar1;
        uVar2 = a2dp_sink_get_state();
        bw_debug("[AT]\t","AT_INDICATE_STAT EVENT_AUDIO_PLAY_STATUS_IND playstat %d a2dpstate %d",0,
                 uVar2);
        if ((mBTAudioCbk == (int *)0x0) || (*mBTAudioCbk == 0)) {
          bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
        }
        else {
          bw_debug("[IF]\t","CB: %s->%s:%s","mBTAudioCbk","hAudioCbk","EVENT_AUDIO_PLAY_STATUS_IND")
          ;
          (*(code *)*mBTAudioCbk)(&local_88,1,&DAT_000fc6d0);
        }
      }
LAB_0003d0d8:
      if (mBTSrv_ConnectionCBK != (code *)0x0) {
        bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ConnectionCBK","A2DPSNK");
        (*mBTSrv_ConnectionCBK)(&local_88,2,0);
        goto LAB_0003d09e;
      }
    }
    else if (param_3 == 3) {
      if (mBTSrv_ConnectionCBK != (code *)0x0) {
        bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ConnectionCBK","A2DPSNK");
        (*mBTSrv_ConnectionCBK)(&local_88,2);
        goto LAB_0003d09e;
      }
    }
    else {
      if (3 < param_3) goto LAB_0003d09e;
      if (param_3 == 1) goto LAB_0003d0d8;
      if (param_3 != 2) goto LAB_0003d09e;
      if (mBTSrv_ConnectionCBK != (code *)0x0) {
        bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ConnectionCBK","A2DPSNK");
        (*mBTSrv_ConnectionCBK)(&local_88,2,1);
        goto LAB_0003d09e;
      }
    }
    goto LAB_0003d728;
  case 0x13:
    if (param_3 == 2) {
      if (mBTSrv_ConnectionCBK != (code *)0x0) {
        bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ConnectionCBK",&DAT_00096618);
        (*mBTSrv_ConnectionCBK)(&local_88,4,1);
        goto LAB_0003d09e;
      }
    }
    else if (param_3 == 3) {
      if (mBTSrv_ConnectionCBK != (code *)0x0) {
        bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ConnectionCBK",&DAT_00096618);
        (*mBTSrv_ConnectionCBK)(&local_88,4,2);
        goto LAB_0003d09e;
      }
    }
    else {
      if (param_3 != 1) goto LAB_0003d09e;
      if (mBTSrv_ConnectionCBK != (code *)0x0) {
        bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ConnectionCBK",&DAT_00096618);
        (*mBTSrv_ConnectionCBK)(&local_88,4,0);
        goto LAB_0003d09e;
      }
    }
    goto LAB_0003d728;
  case 0x14:
    if (param_3 == 2) {
      if (mBTSrv_ConnectionCBK != (code *)0x0) {
        bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ConnectionCBK","PBAPC");
        (*mBTSrv_ConnectionCBK)(&local_88,1);
        goto LAB_0003d09e;
      }
    }
    else if (param_3 == 3) {
      if (2 < param_2) goto LAB_0003d09e;
      if (mBTSrv_ConnectionCBK != (code *)0x0) {
        bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ConnectionCBK","PBAPC");
        (*mBTSrv_ConnectionCBK)(&local_88,1,2);
        goto LAB_0003d09e;
      }
    }
    else {
      if (param_3 != 1) goto LAB_0003d09e;
      if (mBTSrv_ConnectionCBK != (code *)0x0) {
        bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ConnectionCBK","PBAPC");
        (*mBTSrv_ConnectionCBK)(&local_88,1,0);
        goto LAB_0003d09e;
      }
    }
LAB_0003d728:
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
    goto LAB_0003d09e;
  }
  param_3 = 3;
LAB_0003d09e:
  AT_INDICATE(param_1,&DAT_00095964,param_3);
  return;
switchD_0003d06a_caseD_1:
  if (mBTSrv_ConnectionCBK == (code *)0x0) {
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_STAT");
  }
  else {
    bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ConnectionCBK","HFPHF");
    (*mBTSrv_ConnectionCBK)(&local_88,0);
  }
  app_is_profile_enabled(0x20);
  goto LAB_0003d09e;
}
