// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：rtw_ethtool_get_strings
// 地址：0x69a9a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ethtool_get_strings(undefined4 param_1,int param_2,void *param_3)

{
  if (param_2 == 1) {
    memcpy(param_3,"rx_packets",0xc0);
    return;
  }
  return;
}
