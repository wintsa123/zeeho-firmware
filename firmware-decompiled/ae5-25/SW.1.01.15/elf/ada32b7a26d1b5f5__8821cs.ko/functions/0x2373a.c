// 功能：实现 rtw_set_supported_rate：设置、写入或发送数据；调用 _rtw_memset、_rtw_memcpy，按多分支选择处理路径，读写参数对象字段。
// 名称：rtw_set_supported_rate
// 地址：0x2373a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_set_supported_rate(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_memset(param_1,0,0x10,param_4,param_4);
  switch(param_2) {
  case 1:
    _rtw_memcpy(param_1,&WIFI_CCKRATES,4);
    break;
  case 2:
  case 4:
  case 0x10:
  case 0x14:
  case 0x44:
    _rtw_memcpy(param_1,&WIFI_OFDMRATES,8);
    break;
  case 3:
  case 8:
  case 10:
  case 0xb:
    _rtw_memcpy(param_1,&WIFI_CCKRATES,4);
    _rtw_memcpy(param_1 + 4,&WIFI_OFDMRATES,8);
  }
  return;
}
