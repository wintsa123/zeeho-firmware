// 功能：功能未能确认；可见对 hal_btcoex_AntInfoSetting、rtw_hal_get_hwreg 的调用。
// 名称：rtw_btcoex_set_ant_info
// 地址：0x60ef0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_set_ant_info(int param_1)

{
  char local_9;

  if (*(char *)(*(int *)(param_1 + 0x4558) + 0x781) == '\x01') {
    local_9 = '\0';
    hal_btcoex_AntInfoSetting();
    rtw_hal_get_hwreg(param_1,0x37,&local_9);
    if (local_9 == '\x01') {
      hal_btcoex_PowerOnSetting(param_1);
    }
  }
  else {
    rtw_btcoex_wifionly_AntInfoSetting();
  }
  return;
}
