// 功能：实现 default_setting_parse：解析输入并执行相应处理流程；调用 default_setting_init、ap_is_log_enable、get_log_level、__android_log_print、default_setting_log_debug_level，使用字符串 "init default seting err"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：default_setting_parse
// 地址：0x2c0e3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void default_setting_parse(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = __stack_chk_guard;
  iVar3 = default_setting_init();
  if (iVar3 == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
      if (iVar2 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar2 == __stack_chk_guard) {
      __android_log_print(4,&DAT_002fd634,"init default seting err");
      return;
    }
  }
  else {
    default_setting_log_debug_level();
    set_log_level();
    default_setting_get_answer_type();
    set_answerType();
    default_setting_get_autoanswer_enable();
    set_autoAnswerEnable();
    default_setting_get_autoConnMode();
    set_autoConnectMode();
    default_setting_get_autoConnEnable();
    set_autoConnectEnable();
    default_setting_get_autoConnTime();
    set_autoConnTime();
    default_setting_get_autoDownCallLogEnable();
    set_autoDownCallLogEnable();
    default_setting_get_autoDownContactsEnable();
    set_autoDownContactsEnable();
    default_setting_get_autoDownSMSEnable();
    set_autoDownSMSEnable();
    default_setting_get_btDiscoverableEnable();
    set_btDiscoverableEnable();
    default_setting_get_btEnable();
    set_btEnable();
    default_setting_get_btServiceAutoStartEnable();
    set_btServiceAutoStartEnable();
    default_setting_get_callLogDownOpt();
    set_callLogDownOpt();
    default_setting_get_callLogSaveLocal();
    set_callLogSaveLocal();
    default_setting_get_contactsSaveLocal();
    set_contactSaveLocal();
    default_setting_get_smsSaveLocal();
    set_smsSaveLocal();
    default_setting_get_defBellPath();
    set_defBellPath();
    default_setting_get_playRingAudioStreamType();
    set_playRingAudioStreamType();
    default_setting_get_maxDownCallLogSize();
    defaultsetting_set_max_calllog();
    default_setting_get_maxDownContactsSize();
    defaultsetting_set_max_phonebook();
    default_setting_get_maxPairDevSize();
    defaultsetting_set_max_pair_device_size();
    default_setting_get_pairingCode();
    set_default_pin_code();
    default_setting_get_defaultLocalname();
    set_default_local_name();
    default_setting_get_startBtMusicType();
    set_startBtMusicType();
    default_setting_get_dualDeviceEnable();
    set_dualDeviceEnable();
    default_setting_get_autoPairReqEnable();
    set_autoPairReqEnable();
    default_setting_get_debugMode();
    set_debugmode();
    default_setting_get_threePartyCallEnable();
    set_threePartyCallEnable();
    default_setting_get_downContactPic();
    set_downContactPic();
    default_setting_get_playPhoneBell();
    set_playPhoneBell();
    default_setting_get_simplePair();
    set_simplePair();
    default_setting_get_pairIoCap();
    set_pairIoCap();
    default_setting_get_autoConnNum();
    set_autoConnNum();
    default_setting_isAosp();
    set_isAosp();
    default_setting_serial_port();
    set_serial_port();
    default_setting_serial_bandrate();
    set_serial_bandrate();
    default_setting_virtual_serial_port();
    set_virtual_serial_port();
    default_setting_pagescanInterval();
    default_setting_set_pagescanInterval();
    default_setting_pagescanWindow();
    default_setting_set_pagescanWindow();
    default_setting_bt_mode();
    default_setting_bt_en_node();
    default_setting_bt_pcm_enable();
    default_setting_ProductId();
    default_setting_VendorId();
    default_setting_VendorSource();
    default_setting_maxContactsSizePerItem();
    default_setting_discovery_timeout();
    uVar4 = default_setting_leAdvPower();
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"%s advpower:%d","default_setting_parse",uVar4);
    }
    set_leAdvPower(uVar4);
    iVar3 = default_setting_msbc_enbale();
    if ((iVar3 == 1) || (iVar3 == 0)) {
      hfp_set_sco_support_msbc();
    }
    iVar3 = default_setting_a2dp_stream_enbale();
    if ((iVar3 == 1) || (iVar3 == 0)) {
      a2dp_set_stream_support();
    }
    default_setting_hid_enable();
    iVar3 = __stack_chk_guard;
    if (iVar2 == __stack_chk_guard) {
      iVar2 = cJSON_GetObjectItem(g_default_seting_json,"a2dp_audio_dump");
      if (iVar2 == 0) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"%s item is null","hid_enable");
        }
        bVar1 = true;
      }
      else {
        DAT_004863dc = *(int *)(iVar2 + 0x14) != 0;
        bVar1 = (bool)DAT_004863dc;
      }
      if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(bVar1);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
