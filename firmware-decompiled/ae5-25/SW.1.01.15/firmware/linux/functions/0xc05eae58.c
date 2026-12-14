// 功能：从内核移除 RTC 字符设备：调用 cdev_del 注销 rtc 的 cdev。
// 名称：rtc_dev_del_device
// 地址：0xc05eae58
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtc_dev_del_device(int param_1)

{
  if (*(int *)(param_1 + 0x100) == 0) {
    return;
  }
  cdev_del(param_1 + 0x164);
  return;
}
