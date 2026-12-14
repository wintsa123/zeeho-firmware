// 功能：注册 I2C 驱动：初始化 driver 结构、设置 owner 与 probe/remove/match 回调并调用 driver_register，成功后遍历已有 I2C 设备触发匹配。
// 名称：i2c_register_driver
// 地址：0xc05ebc88
// 组件：Linux
// 反编译器：Ghidra 12.2

int i2c_register_driver(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (DAT_c084ab14 == '\0') {
    warn_slowpath_null("drivers/i2c/i2c-core.c",0x880,param_3,0,param_4);
    return -0xb;
  }
  *(undefined4 *)(param_2 + 0x24) = param_1;
  *(int *)(param_2 + 0x68) = param_2 + 0x68;
  *(undefined **)(param_2 + 0x20) = &DAT_c082bd30;
  *(int *)(param_2 + 0x6c) = param_2 + 0x68;
  iVar1 = driver_register(param_2 + 0x1c);
  if (iVar1 == 0) {
    i2c_for_each_dev(param_2,0xc05ed315);
    return 0;
  }
  return iVar1;
}
