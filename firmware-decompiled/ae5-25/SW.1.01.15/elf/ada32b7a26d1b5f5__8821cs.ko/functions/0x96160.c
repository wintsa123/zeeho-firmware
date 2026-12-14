// 功能：实现 rtw_hal_update_sta_smps_cap：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: STA - MAC_ID:%d, SM_PS %d "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_update_sta_smps_cap
// 地址：0x96160
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_update_sta_smps_cap(undefined4 param_1,int param_2)

{
  *(byte *)(param_2 + 0x6c) = *(byte *)(param_2 + 0x6c) | 3;
  if (rtw_drv_log_level < 4) {
    return;
  }
  printk("%s%sRTW: STA - MAC_ID:%d, SM_PS %d\n",&_LC2,&_LC2,*(undefined1 *)(param_2 + 0x20),3);
  return;
}
