// 功能：实现 rtw_odm_get_perpkt_rssi：查询、读取或获取所需数据；调用 printk、d、seq_printf，使用字符串 "UNKNOWN"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_odm_get_perpkt_rssi
// 地址：0x60d40
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_get_perpkt_rssi(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;

  iVar1 = *(int *)(param_2 + 0x44f0);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      if (*(byte *)(iVar1 + 0x507f) < 0x54) {
        pcVar2 = (&_HDATA_RATE)[*(byte *)(iVar1 + 0x507f)];
      }
      else {
        pcVar2 = "UNKNOWN";
      }
      printk("%s%sRTW: rx_rate = %s, rssi_a = %d(%%), rssi_b = %d(%%)\n",&_LC1,&_LC1,pcVar2,
             *(undefined1 *)(iVar1 + 0x5045),*(undefined1 *)(iVar1 + 0x5046));
    }
  }
  else {
    if (*(byte *)(iVar1 + 0x507f) < 0x54) {
      pcVar2 = (&_HDATA_RATE)[*(byte *)(iVar1 + 0x507f)];
    }
    else {
      pcVar2 = "UNKNOWN";
    }
    seq_printf(param_1,"rx_rate = %s, rssi_a = %d(%%), rssi_b = %d(%%)\n",pcVar2,
               *(undefined1 *)(iVar1 + 0x5045),*(undefined1 *)(iVar1 + 0x5046));
  }
  return;
}
