// 功能：功能未能确认；可见对 printk、sensors_classdev_unregister 的调用。
// 名称：qmi8658_i2c_remove
// 地址：0x10e18
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

undefined4 qmi8658_i2c_remove(void)

{
  printk("qmi8658%s\n","qmi8658_remove");
  if (_LANCHOR1 != 0) {
    sensors_classdev_unregister(_LANCHOR1 + 200);
    sensors_classdev_unregister(_LANCHOR1 + 0x3c);
    sysfs_remove_group(DAT_00013394 + 8);
    FUN_00010bbc(_LANCHOR1);
    kfree(_LANCHOR1);
    _LANCHOR1 = 0;
  }
  return 0;
}
