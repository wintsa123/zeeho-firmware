// 功能：向 I2C 适配器下的所有 client 发送 command 回调：通过 device_for_each_child 遍历，回调中调用 i2c_cmd。
// 名称：i2c_clients_command
// 地址：0xc05eb91c
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_clients_command(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_10 = param_2;
  uStack_c = param_3;
  device_for_each_child(param_1 + 0x38,&uStack_10,0xc05eb585);
  return;
}
