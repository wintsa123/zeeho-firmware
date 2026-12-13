// 功能：处理 sbc_percent 事件。
// 名称：on_sbc_percent
// 地址：0x11cce4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void on_sbc_percent(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (param_2 < 10) {
    DAT_0047d258 = DAT_0047d258 + 1;
    if ((0 < DAT_0047d258) &&
       ((uVar2 = get_time_ms(), uVar2 < last_track_change_time ||
        (iVar3 = get_time_ms(), 1000 < iVar3 - last_track_change_time)))) {
      iVar3 = ap_is_send_playing();
      if ((iVar3 == 0) &&
         ((iVar3 = get_time_ms(), 2000 < iVar3 - pause_key_time && (g_playstate_by_sbc == '\x01'))))
      {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,"sbc pause change to play");
        }
      }
      else {
        iVar3 = ap_is_send_playing();
        if (((iVar3 != 0) || (play_key_time <= pause_key_time)) || (g_playstate_by_sbc != '\x01'))
        goto LAB_0011cdcc;
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,"sbc pause change to play play");
        }
      }
      ap_send_a2dp_streaming(param_1,1);
    }
LAB_0011cdcc:
    DAT_0047d25c = 0;
    uVar2 = get_time_ms();
    if (pause_key_time < uVar2) {
LAB_0011cde0:
      iVar3 = get_time_ms();
      if (((9 < param_2 && iVar3 - pause_key_time < 0x5dc) &&
          (iVar3 = ap_is_send_playing(), iVar3 != 0)) && (g_playstate_by_sbc == '\x01')) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,"sbc null 2");
        }
        ap_send_a2dp_streaming(param_1,0);
      }
    }
  }
  else {
    DAT_0047d258 = 0;
    if (param_2 < 0x28) goto LAB_0011cdcc;
    if (param_2 < 0x50) {
      DAT_0047d25c = DAT_0047d25c + 1;
    }
    else {
      DAT_0047d25c = DAT_0047d25c + 2;
    }
    if (((2 < DAT_0047d25c) &&
        (((uVar2 = get_time_ms(), uVar2 < last_track_change_time ||
          (iVar3 = get_time_ms(), 0x5dc < iVar3 - last_track_change_time)) &&
         (iVar3 = get_time_ms(), 0x5dc < iVar3 - play_key_time)))) &&
       ((iVar3 = ap_is_send_playing(), iVar3 != 0 && (g_playstate_by_sbc == '\x01')))) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"sbc null 1");
      }
      ap_send_a2dp_streaming(param_1,0);
    }
    uVar2 = get_time_ms();
    if (pause_key_time < uVar2) goto LAB_0011cde0;
  }
  uVar2 = get_time_ms();
  if ((pause_key_time < uVar2) && (iVar3 = get_time_ms(), iVar3 - pause_key_time < 5000)) {
    if (param_2 < 10) {
      DAT_0047d260 = 0;
    }
    else {
      DAT_0047d260 = DAT_0047d260 + 1;
      iVar3 = ap_is_send_playing();
      if (((iVar3 != 0) && (1 < DAT_0047d260)) && (g_playstate_by_sbc == '\x01')) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,"sbc null 3");
        }
        if (iVar1 == __stack_chk_guard) {
          ap_send_a2dp_streaming(param_1,0);
          return;
        }
        goto LAB_0011cf76;
      }
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0011cf76:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
