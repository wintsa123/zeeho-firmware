// 功能：实现 _txgapk_enablek_one_shot_8733b：处理相关业务逻辑；调用 btc_set_gnt_wl_bt_8733b、odm_set_bb_reg、ODM_delay_us。
// 名称：_txgapk_enablek_one_shot_8733b
// 地址：0x10b7ce
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _txgapk_enablek_one_shot_8733b(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 auStack_1c [4];

  auStack_1c[2] = 0x80000000;
  auStack_1c[1] = 0x800000;
  auStack_1c[0] = 0x200000;
  btc_set_gnt_wl_bt_8733b(param_1,1);
  odm_set_bb_reg(param_1,0x1bb8,0x100000,1);
  uVar1 = auStack_1c[param_2];
  odm_set_bb_reg(param_1,0x1bf0,uVar1,1);
  odm_set_bb_reg(param_1,0x1bf0,uVar1,0);
  ODM_delay_us(10);
  odm_set_bb_reg(param_1,0x1bb8,0x100000,0);
  btc_set_gnt_wl_bt_8733b(param_1,0);
  return;
}
