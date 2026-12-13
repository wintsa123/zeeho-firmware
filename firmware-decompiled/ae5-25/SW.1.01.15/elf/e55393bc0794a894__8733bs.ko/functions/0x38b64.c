// 功能：停止 ap_hdl。
// 名称：stop_ap_hdl
// 地址：0x38b64
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 stop_ap_hdl(int param_1)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"stop_ap_hdl",*(undefined4 *)(param_1 + 0x463c));
  }
  rtw_set_802_11_infrastructure_mode(param_1,1);
  rtw_setopmode_cmd(param_1,1);
  return 0;
}
