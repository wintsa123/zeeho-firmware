// 功能：实现 rtw_wx_write32：设置、写入或发送数据；调用 sscanf、_rtw_write16、printk、_rtw_write32、_rtw_write8，使用字符串 "%d,%x,%x"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_wx_write32
// 地址：0x75500
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_wx_write32(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  undefined4 uVar1;
  int local_14;
  uint local_10;
  uint local_c;

  uVar1 = *(undefined4 *)(param_1 + 0x480);
  local_14 = 0;
  local_c = 0;
  local_10 = 0;
  sscanf(param_4,"%d,%x,%x",&local_14,&local_c,&local_10);
  if (local_14 == 2) {
    _rtw_write16(uVar1,local_c,local_10 & 0xffff);
    if (rtw_drv_log_level < 4) {
      uVar1 = 0;
    }
    else {
      printk("%s%sRTW: %s: addr=0x%08X data=0x%04X\n",&_LC2,&_LC2,"rtw_wx_write32",local_c,
             local_10 & 0xffff);
      uVar1 = 0;
    }
  }
  else if (local_14 == 4) {
    _rtw_write32(uVar1,local_c,local_10);
    if (rtw_drv_log_level < 4) {
      uVar1 = 0;
    }
    else {
      printk("%s%sRTW: %s: addr=0x%08X data=0x%08X\n",&_LC2,&_LC2,"rtw_wx_write32",local_c,local_10)
      ;
      uVar1 = 0;
    }
  }
  else if (local_14 == 1) {
    _rtw_write8(uVar1,local_c,local_10 & 0xff);
    if (rtw_drv_log_level < 4) {
      uVar1 = 0;
    }
    else {
      printk("%s%sRTW: %s: addr=0x%08X data=0x%02X\n",&_LC2,&_LC2,"rtw_wx_write32",local_c,
             local_10 & 0xff);
      uVar1 = 0;
    }
  }
  else if (rtw_drv_log_level < 4) {
    uVar1 = 0xffffffea;
  }
  else {
    printk("%s%sRTW: %s: usage> write [bytes],[address(hex)],[data(hex)]\n",&_LC2,&_LC2,
           "rtw_wx_write32");
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
