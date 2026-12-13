// 功能：功能未能确认；可见对 printk 的调用。
// 名称：rtw_hci_flush
// 地址：0x5a0c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hci_flush(int param_1)

{
  uint uVar1;

  if (*(int *)(param_1 + 0x4614) == 0) {
    if (2 < rtw_drv_log_level) {
      printk("%s%sRTW: WARN hal ops: hci_flush is NULL\n",&_LC1,&_LC1);
    }
  }
  else {
    uVar1 = 0;
    do {
      if ((uVar1 & 0xfd) != 4) {
        (**(code **)(param_1 + 0x4614))(param_1,uVar1);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != 8);
  }
  return;
}
