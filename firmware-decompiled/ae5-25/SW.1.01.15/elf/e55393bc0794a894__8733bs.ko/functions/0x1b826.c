// 功能：功能未能确认；可见对 sscanf 的调用。
// 名称：rtw_rx_dbg_ip_statistic_init
// 地址：0x1b826
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_rx_dbg_ip_statistic_init(char *param_1,undefined1 *param_2)

{
  sscanf(param_1,"%hhu.%hhu.%hhu.%hhu:%hu %hhx",param_2 + 1,param_2 + 2,param_2 + 3,param_2 + 4,
         (ushort *)(param_2 + 6),param_2 + 0x18);
  *param_2 = 1;
  param_2[0x30] = 1;
  return;
}
