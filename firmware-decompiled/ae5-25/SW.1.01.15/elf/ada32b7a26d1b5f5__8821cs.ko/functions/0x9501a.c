// 功能：实现 HAL_IsLegalChannel：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: (Channel <= 14) && (Channel >=1) but…"，根据条件分支处理，读写参数对象字段。
// 名称：HAL_IsLegalChannel
// 地址：0x9501a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte HAL_IsLegalChannel(int param_1,uint param_2)

{
  byte bVar1;

  if (param_2 < 0xf) {
    if (param_2 - 1 < 0xe) {
      bVar1 = *(byte *)(param_1 + 0x2ada) & 0xb;
      if ((*(byte *)(param_1 + 0x2ada) & 0xb) == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: (Channel <= 14) && (Channel >=1) but wireless_mode do not support 2.4G\n"
                 ,&_LC2,&_LC2);
        }
      }
      else {
        bVar1 = 1;
      }
    }
    else if (rtw_drv_log_level < 4) {
      bVar1 = 0;
    }
    else {
      printk("%s%sRTW: Channel is Invalid !!!\n",&_LC2,&_LC2);
      bVar1 = 0;
    }
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x2ada) & 0x54;
    if ((*(byte *)(param_1 + 0x2ada) & 0x54) == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: Channel > 14 but wireless_mode do not support 5G\n",&_LC2,&_LC2);
      }
    }
    else {
      bVar1 = 1;
    }
  }
  return bVar1;
}
