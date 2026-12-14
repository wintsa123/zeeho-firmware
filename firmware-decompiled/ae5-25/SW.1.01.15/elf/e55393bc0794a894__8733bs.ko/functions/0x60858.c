// 功能：实现 rtw_btcoex_set_ant_info：设置、写入或发送数据；调用 hal_btcoex_AntInfoSetting、rtw_hal_get_hwreg、hal_btcoex_PowerOnSetting、rtw_btcoex_wifionly_AntInfoSetting，根据条件分支处理，读写参数对象字段。
// 名称：rtw_btcoex_set_ant_info
// 地址：0x60858
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_set_ant_info(int param_1)

{
  char local_9;

  if (*(char *)(*(int *)(param_1 + 0x44f0) + 0x4a5) == '\x01') {
    local_9 = '\0';
    hal_btcoex_AntInfoSetting();
    rtw_hal_get_hwreg(param_1,0x38,&local_9);
    if (local_9 == '\x01') {
      hal_btcoex_PowerOnSetting(param_1);
    }
  }
  else {
    rtw_btcoex_wifionly_AntInfoSetting();
  }
  return;
}
