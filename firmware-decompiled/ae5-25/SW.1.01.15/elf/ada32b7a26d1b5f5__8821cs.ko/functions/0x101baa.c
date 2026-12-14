// 功能：实现 phy_txtap_calibrate_8821c：处理相关业务逻辑；调用 _iqk_check_coex_status、_iqk_backup_iqk_8821c、_iqk_backup_mac_bb_8821c、_iqk_backup_rf_8821c、_iqk_configure_macbb_8821c，根据条件分支处理，读写参数对象字段。
// 名称：phy_txtap_calibrate_8821c
// 地址：0x101baa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phy_txtap_calibrate_8821c(int *param_1)

{
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [20];
  undefined1 auStack_44 [40];
  undefined1 auStack_1c [12];

  local_64 = 0x520;
  uStack_60 = 0x550;
  uStack_5c = 0x1518;
  local_68 = 0;
  local_8c = 0x808;
  local_88 = 0x90c;
  local_84 = 0xc00;
  local_80 = 0xcb0;
  local_7c = 0xcb4;
  local_78 = 0xcbc;
  local_74 = 0x1990;
  local_70 = 0x9a4;
  local_6c = 0xa04;
  local_a0 = 0xdf;
  uStack_9c = 0xde;
  uStack_98 = 0x8f;
  uStack_94 = 0;
  local_90 = 1;
  if (((param_1[0x1b5] & 2U) != 0) && (*(short *)(*param_1 + 0x3690) == 0)) {
    if (*(char *)param_1[0x48] == '\0') {
      _iqk_check_coex_status(param_1,1);
    }
    if (((((param_1[0x1b5] & 0x10U) != 0) && ((char)param_1[0xe48] == '\0')) &&
        ((char)param_1[0xe57] == '\0')) && (*(char *)((int)param_1 + 0x395d) == '\0')) {
      _iqk_backup_iqk_8821c(param_1,0);
      _iqk_backup_mac_bb_8821c(param_1,auStack_1c,auStack_44,&local_64,&local_8c,10);
      _iqk_backup_rf_8821c(param_1,auStack_58,&local_a0);
      _iqk_configure_macbb_8821c(param_1);
      _iqk_afe_setting_8821c(param_1,1);
      _iqk_rfe_setting_8821c(param_1,0);
      _iqk_agc_bnd_int_8821c(param_1);
      _iqk_rfsetting_8821c(param_1);
      _phy_txgapk_calibrate_8821c(param_1,0);
      _iqk_afe_setting_8821c(param_1,0);
      _iqk_restore_mac_bb_8821c(param_1,auStack_1c,auStack_44,&local_64,&local_8c,10);
      _iqk_restore_rf_8821c(param_1,&local_a0,auStack_58);
    }
  }
  return;
}
