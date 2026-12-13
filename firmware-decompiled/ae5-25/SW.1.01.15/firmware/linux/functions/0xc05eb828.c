// 功能：将调用转交给 add_uevent_var。
// 名称：i2c_device_uevent
// 地址：0xc05eb828
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_device_uevent(int param_1,undefined4 param_2)

{
  add_uevent_var(param_2,"MODALIAS=%s%s",&DAT_c077b538,param_1 + -0x1c);
  return;
}
