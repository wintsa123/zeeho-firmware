// 功能：实现 phydm_stop_ofdm_cont_tx_jgr3：清理、释放相关资源或注销对象；调用 odm_set_bb_reg、ODM_delay_ms，读写参数对象字段。
// 名称：phydm_stop_ofdm_cont_tx_jgr3
// 地址：0xee634
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_stop_ofdm_cont_tx_jgr3
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined1 *)(param_1 + 0x63f8) = 0;
  *(undefined1 *)(param_1 + 0x63f9) = 0;
  odm_set_bb_reg(param_1,0x1ca4,7,0,param_4);
  ODM_delay_ms(10);
  odm_set_bb_reg(param_1,0x1d0c,0x10000,0);
  odm_set_bb_reg(param_1,0x1d0c,0x10000,1);
  return;
}
