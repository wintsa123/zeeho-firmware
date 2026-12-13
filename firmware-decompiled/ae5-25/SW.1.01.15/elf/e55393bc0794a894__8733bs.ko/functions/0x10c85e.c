// 功能：功能未能确认；可见对 printk、_txgapk_track_gap_search_8733b 的调用。
// 名称：_txgapk_track_table_offset_8733b
// 地址：0x10c85e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _txgapk_track_table_offset_8733b
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [TXGAPK] ======>%s\n",&_LC3,&_LC3,"_txgapk_track_table_offset_8733b",
           param_4);
  }
  _txgapk_track_gap_search_8733b(param_1,param_2);
  _txgapk_write_gain_table_8733b(param_1,param_2,0);
  if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [TXGAPK] ======>/****** PAD GAPK END ******/<======\n",&_LC3,&_LC3,
           rtw_drv_log_level,param_4);
  }
  return;
}
