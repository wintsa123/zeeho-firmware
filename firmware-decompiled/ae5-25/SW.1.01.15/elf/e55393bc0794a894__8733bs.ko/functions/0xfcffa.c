// 功能：功能未能确认；可见对 odm_set_bb_reg 的调用。
// 名称：_halrf_psd_iqk_init_8814c
// 地址：0xfcffa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halrf_psd_iqk_init_8814c(undefined4 param_1)

{
  odm_set_bb_reg(param_1,0x1b04,0xffffffff,0);
  odm_set_bb_reg(param_1,0x1b08,0xffffffff,0x80);
  odm_set_bb_reg(param_1,0x1b0c,0xc00,3);
  odm_set_bb_reg(param_1,0x1b14,0xffffffff,0);
  odm_set_bb_reg(param_1,0x1b18,1);
  odm_set_bb_reg(param_1,0x1b28,0xffffffff,0);
  odm_set_bb_reg(param_1,0x1b30,0xffffffff,0x40000000);
  odm_set_bb_reg(param_1,0x1bcc,0x3f);
  return;
}
