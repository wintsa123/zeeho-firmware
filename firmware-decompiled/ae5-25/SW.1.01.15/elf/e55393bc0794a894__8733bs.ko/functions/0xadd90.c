// 功能：实现 rtl8733b_c2h_handler_no_io：处理相关业务逻辑；调用 rtl8733b_get_rx_desc_size、printk、FUN_000ad408、rtw_c2h_packet_wk_cmd、C2H，使用字符串 "%s%sRTW: %s: C2H, ID=%d seq=%d len=%d "，按多分支选择处理路径，读写参数对象字段。
// 名称：rtl8733b_c2h_handler_no_io
// 地址：0xadd90
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_c2h_handler_no_io(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_2 == 0 || param_3 == 0) {
    return;
  }
  iVar1 = rtl8733b_get_rx_desc_size();
  uVar3 = *(uint *)(param_2 + iVar1);
  if (4 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: C2H, ID=%d seq=%d len=%d\n",&_LC0,&_LC0,"rtl8733b_c2h_handler_no_io",
           uVar3 & 0xff,(uVar3 & 0xffff) >> 8,param_3);
  }
  uVar2 = uVar3 & 0xff;
  if (uVar2 < 0x33) {
    if ((uVar3 & 0xfe) != 0) {
      switch(uVar2) {
      case 2:
      case 3:
      case 0xb:
      case 0x10:
      case 0x11:
      case 0x17:
      case 0x1e:
      case 0x32:
        goto switchD_000addd0_caseD_2;
      }
    }
  }
  else if (uVar2 == 0xff) {
switchD_000addd0_caseD_2:
    FUN_000ad408(param_1,param_2,param_3);
    return;
  }
  iVar1 = rtw_c2h_packet_wk_cmd(param_1,param_2,param_3);
  if ((iVar1 == 0) && (1 < rtw_drv_log_level)) {
    printk("%s%sRTW: ERROR %s: C2H(%d) enqueue FAIL!\n",&_LC0,&_LC0,"rtl8733b_c2h_handler_no_io",
           uVar2);
  }
  return;
}
