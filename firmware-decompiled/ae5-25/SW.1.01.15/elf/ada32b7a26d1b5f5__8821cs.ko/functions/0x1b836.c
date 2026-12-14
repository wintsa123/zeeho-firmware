// 功能：实现 rtw_rx_dbg_ip_statistic_init：初始化、分配或创建对象并建立所需关联；调用 sscanf，使用字符串 "%hhu.%hhu.%hhu.%hhu:%hu %hhx"，读写参数对象字段。
// 名称：rtw_rx_dbg_ip_statistic_init
// 地址：0x1b836
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_rx_dbg_ip_statistic_init(char *param_1,undefined1 *param_2)

{
  sscanf(param_1,"%hhu.%hhu.%hhu.%hhu:%hu %hhx",param_2 + 1,param_2 + 2,param_2 + 3,param_2 + 4,
         (ushort *)(param_2 + 6),param_2 + 0x18);
  *param_2 = 1;
  param_2[0x30] = 1;
  return;
}
