// 功能：实现 _txgapk_psd_one_shot_8733b：处理相关业务逻辑；调用 btc_set_gnt_wl_bt_8733b、odm_set_bb_reg、ODM_delay_us。
// 名称：_txgapk_psd_one_shot_8733b
// 地址：0x10b786
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _txgapk_psd_one_shot_8733b
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  btc_set_gnt_wl_bt_8733b(param_1,1,param_3,param_4,param_4);
  odm_set_bb_reg(param_1,0x1bf0,0x40000000,param_2);
  odm_set_bb_reg(param_1,0x1b34,1);
  odm_set_bb_reg(param_1,0x1b34,1,0);
  ODM_delay_us(10);
  btc_set_gnt_wl_bt_8733b(param_1,0);
  return;
}
