// 功能：实现 rtw_lps_rfon_ctrl：处理相关业务逻辑；调用 printk、s、rtw_hal_set_hwreg，使用字符串 "%s%sRTW: %s(%s): RFON can\'t work due to ps s…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_lps_rfon_ctrl
// 地址：0x43ec4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_lps_rfon_ctrl(int param_1,char param_2)

{
  char local_9;

  local_9 = param_2;
  if ((*(char *)(*(int *)(param_1 + 0x14) + 0xbee) == '\0') ||
     (*(char *)(*(int *)(param_1 + 0x14) + 0xb91) == '\0')) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s): RFON can\'t work due to ps state is not in LPS !\n",&_LC0,&_LC0,
             "rtw_lps_rfon_ctrl",*(undefined4 *)(param_1 + 0x46a4));
    }
  }
  else if (param_2 == '\0') {
    rtw_hal_set_hwreg(param_1,0x25,&local_9);
    rtw_hal_set_hwreg(param_1,0x6a,&local_9);
  }
  else if ((*(uint *)(param_1 + 0x18) & 1) == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s): It can\'t execute RFON without Wi-Fi connection!\n",&_LC0,&_LC0,
             "rtw_lps_rfon_ctrl",*(undefined4 *)(param_1 + 0x46a4));
    }
  }
  else {
    rtw_hal_set_hwreg(param_1,0x25,&local_9);
  }
  return;
}
