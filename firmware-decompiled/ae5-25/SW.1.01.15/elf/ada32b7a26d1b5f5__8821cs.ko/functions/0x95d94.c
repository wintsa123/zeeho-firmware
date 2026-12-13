// 功能：功能未能确认；可见对 printk 的调用。
// 名称：c2h_mac_hidden_rpt_2_hdl
// 地址：0x95d94
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 c2h_mac_hidden_rpt_2_hdl(undefined4 param_1,undefined1 *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;

  if (param_3 < 5) {
    if (rtw_drv_log_level < 3) {
      uVar1 = 0;
    }
    else {
      printk("%s%sRTW: WARN %s len(%u) < %d\n",&_LC2,&_LC2,"c2h_mac_hidden_rpt_2_hdl",param_3,5);
      uVar1 = 0;
    }
  }
  else {
    puVar2 = param_2 + param_3;
    do {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s: 0x%02X\n",&_LC2,&_LC2,"c2h_mac_hidden_rpt_2_hdl",*param_2);
      }
      param_2 = param_2 + 1;
    } while (param_2 != puVar2);
    uVar1 = 1;
  }
  return uVar1;
}
