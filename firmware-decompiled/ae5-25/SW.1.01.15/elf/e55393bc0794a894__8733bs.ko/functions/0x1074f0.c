// 功能：功能未能确认；可见对 printk、odm_set_bb_reg 的调用。
// 名称：halrf_disable_tssi_8733b
// 地址：0x1074f0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_disable_tssi_8733b(int param_1)

{
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI] ======>%s\n",&_LC2,&_LC2,"halrf_disable_tssi_8733b");
  }
  odm_set_bb_reg(param_1,0x4318,0x70000000,0);
  *(undefined1 *)(param_1 + 0x5a19) = 0;
  return;
}
