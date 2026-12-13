// 功能：功能未能确认；可见对 i2c_for_each_dev、driver_unregister 的调用。
// 名称：i2c_del_driver
// 地址：0xc05ebce4
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_del_driver(int param_1)

{
  i2c_for_each_dev(param_1,0xc05eb9ad);
  driver_unregister(param_1 + 0x1c);
  return;
}
