// 功能：功能未能确认；可见对 printk、_halrf_tssi_set_tssi_track_8733b 的调用。
// 名称：halrf_enable_tssi_8733b
// 地址：0x106fe2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_enable_tssi_8733b(int param_1)

{
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI] ======>%s\n",&_LC2,&_LC2,"halrf_enable_tssi_8733b");
  }
  _halrf_tssi_set_tssi_track_8733b(param_1);
  odm_set_bb_reg(param_1,0x4318,0x70000000,0);
  odm_set_bb_reg(param_1,0x4318,0x70000000,7);
  *(undefined1 *)(param_1 + 0x5a19) = 1;
  return;
}
