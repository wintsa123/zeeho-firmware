// 功能：功能未能确认；可见对 cdev_del 的调用。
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
