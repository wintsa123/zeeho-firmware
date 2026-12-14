// 功能：实现 rtw_rx_ampdu_set_accept：设置、写入或发送数据；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) fix_rx_ampdu_accept:%u "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_rx_ampdu_set_accept
// 地址：0x2e710
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_rx_ampdu_set_accept(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 1) {
    if (*(byte *)(param_1 + 0x4815) == param_2) {
      uVar1 = 0;
    }
    else {
      *(char *)(param_1 + 0x4815) = (char)param_2;
      if (rtw_drv_log_level < 4) {
        uVar1 = 1;
      }
      else {
        printk("%s%sRTW: %s(%s) fix_rx_ampdu_accept:%u\n",&_LC1,&_LC1,"rtw_rx_ampdu_set_accept",
               *(undefined4 *)(param_1 + 0x463c),param_2);
        uVar1 = 1;
      }
    }
  }
  else if (param_3 == 3) {
    if (*(byte *)(param_1 + 0x718) == param_2) {
      uVar1 = 0;
    }
    else {
      *(char *)(param_1 + 0x718) = (char)param_2;
      if (rtw_drv_log_level < 4) {
        uVar1 = 1;
      }
      else {
        printk("%s%sRTW: %s(%s) ss.rx_ampdu_accept:%u\n",&_LC1,&_LC1,"rtw_rx_ampdu_set_accept",
               *(undefined4 *)(param_1 + 0x463c),param_2);
        uVar1 = 1;
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
