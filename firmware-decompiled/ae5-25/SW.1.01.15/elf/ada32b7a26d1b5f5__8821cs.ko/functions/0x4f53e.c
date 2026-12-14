// 功能：实现 rtw_ap_update_sta_ra_info：设置、写入或发送数据；调用 rtw_hal_update_sta_ra_info、rtw_hal_update_sta_wset、printk，使用字符串 "%s%sRTW: %s=> mac_id:%d , tx_ra_bitmap:0x%016…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_ap_update_sta_ra_info
// 地址：0x4f53e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ap_update_sta_ra_info(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;

  if (param_2 == 0) {
    return;
  }
  if ((*(uint *)(param_2 + 0x200) & 1) != 0) {
    rtw_hal_update_sta_ra_info();
    uVar2 = *(uint *)(param_2 + 0x58);
    if (*(uint *)(param_1 + 0x16d) < 0xf) {
      if ((uVar2 & 0xffff000) == 0) {
        bVar1 = 0;
      }
      else {
        bVar1 = 8;
      }
      if ((uVar2 & 0xff0) != 0) {
        bVar1 = bVar1 | 2;
      }
      if ((uVar2 & 0xf) != 0) {
        bVar1 = bVar1 | 1;
      }
    }
    else {
      if ((uVar2 & 0xffff000) == 0) {
        bVar1 = 0;
      }
      else {
        bVar1 = 0x10;
      }
      if ((uVar2 & 0xff0) != 0) {
        bVar1 = bVar1 | 4;
      }
      if (*(char *)(param_2 + 0xb89) != '\0') {
        bVar1 = 0x44;
      }
    }
    *(byte *)(param_2 + 0x2c3) = bVar1;
    rtw_hal_update_sta_wset(param_1,param_2);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s=> mac_id:%d , tx_ra_bitmap:0x%016llx, networkType:0x%02x\n",&_LC2,&_LC2,
             "rtw_ap_update_sta_ra_info",*(undefined1 *)(param_2 + 0x20));
    }
  }
  return;
}
