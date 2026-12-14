// 功能：实现 rtw_hci_flush：复制、移动或整理数据；调用 printk，使用字符串 "%s%sRTW: WARN hal ops: hci_flush is NULL "，根据条件分支处理，包含循环遍历。
// 名称：rtw_hci_flush
// 地址：0x5a6cc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hci_flush(int param_1)

{
  uint uVar1;

  if (*(int *)(param_1 + 0x467c) == 0) {
    if (2 < rtw_drv_log_level) {
      printk("%s%sRTW: WARN hal ops: hci_flush is NULL\n",&_LC1,&_LC1);
    }
  }
  else {
    uVar1 = 0;
    do {
      if ((uVar1 & 0xfd) != 4) {
        (**(code **)(param_1 + 0x467c))(param_1,uVar1);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != 8);
  }
  return;
}
