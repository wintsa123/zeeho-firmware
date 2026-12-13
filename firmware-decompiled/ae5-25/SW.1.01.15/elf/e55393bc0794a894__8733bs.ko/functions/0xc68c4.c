// 功能：功能未能确认；可见对 phydm_bb_dbg_port_clock_en、phydm_bb_dbg_port_header_sel 的调用。
// 名称：phydm_release_bb_dbg_port
// 地址：0xc68c4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_release_bb_dbg_port(int param_1)

{
  phydm_bb_dbg_port_clock_en(param_1,0);
  phydm_bb_dbg_port_header_sel(param_1,0);
  *(undefined1 *)(param_1 + 0x126a) = 0;
  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Release BB dbg_port\n",&_LC0,&_LC0);
  }
  return;
}
