// 功能：实现 _dpk_mac_bb_setting_8733b：处理相关业务逻辑；调用 btc_set_gnt_wl_bt_8733b、_dpk_tx_pause_8733b、odm_set_bb_reg、_dpk_get_tssi_mode_txagc、printk，使用字符串 "%s%sRTW: [RF] [DPK] MAC/BB setting for DPK mo…"，根据条件分支处理，读写参数对象字段。
// 名称：_dpk_mac_bb_setting_8733b
// 地址：0x10903e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _dpk_mac_bb_setting_8733b(int param_1)

{
  if (*(char *)(param_1 + 0x5dcf) != '\0') {
    btc_set_gnt_wl_bt_8733b(param_1,1);
    _dpk_tx_pause_8733b(param_1);
    odm_set_bb_reg(param_1,0x1b20,0xf000000,0);
    _dpk_get_tssi_mode_txagc(param_1);
    odm_set_bb_reg(param_1,0x4384,0x40000000,1);
    btc_set_gnt_wl_bt_8733b(param_1,0);
  }
  _dpk_tx_pause_8733b(param_1);
  odm_set_bb_reg(param_1,0x1b08,0xffffffff,0x80);
  odm_set_bb_reg(param_1,0x1e24,0x80000000,0);
  odm_set_bb_reg(param_1,0x1e28,0xf,1);
  odm_set_bb_reg(param_1,0x824,0xf0000,1);
  odm_set_bb_reg(param_1,0x1cd0,0xf0000000,7);
  odm_set_bb_reg(param_1,0x2a24,0x2000,1);
  odm_set_bb_reg(param_1,0x1c68,0x1000000,1);
  odm_set_bb_reg(param_1,0x1864,0x80000000,1);
  odm_set_bb_reg(param_1,0x180c,0x8000000,1);
  odm_set_bb_reg(param_1,0x180c,0x40000000,1);
  odm_set_bb_reg(param_1,0x1e24,0x20000,1);
  odm_set_bb_reg(param_1,0x1c38,0xffffffff,0);
  odm_set_bb_reg(param_1,0x1830,0x40000000,0);
  odm_set_bb_reg(param_1,0x1860,0xf0000000,0xf);
  odm_set_bb_reg(param_1,0x1860,0xffff000,0x41);
  odm_set_bb_reg(param_1,0x9f0,0xffff,0xbbbb);
  odm_set_bb_reg(param_1,0x1d40,8,1);
  odm_set_bb_reg(param_1,0x1d40,7,3);
  odm_set_bb_reg(param_1,0x9b4,0x700,3);
  odm_set_bb_reg(param_1,0x9b4,0x3800,3);
  odm_set_bb_reg(param_1,0x9b4,0x1c000,3);
  odm_set_bb_reg(param_1,0x9b4,0xe0000,3);
  odm_set_bb_reg(param_1,0x1c20,0x20,1);
  odm_set_bb_reg(param_1,0x1c38,0xffffffff);
  if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK] MAC/BB setting for DPK mode\n",&_LC11,&_LC11);
  }
  return;
}
