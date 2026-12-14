// 功能：i2c 总线通知回调：收到 BUS_NOTIFY_ADD_DEVICE 时为适配器挂载 i2c-dev 实例，收到 BUS_NOTIFY_DEL_DEVICE 时卸载。
// 名称：i2cdev_notifier_call
// 地址：0xc05edc08
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 i2cdev_notifier_call(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 == 1) {
    if (*(undefined **)(param_3 + 0x30) == &DAT_c082bd0c) {
      uVar1 = i2cdev_attach_adapter_part_0(param_3,&DAT_c082bd0c,param_3,param_4);
      return uVar1;
    }
  }
  else if ((param_2 == 2) && (*(undefined **)(param_3 + 0x30) == &DAT_c082bd0c)) {
    i2cdev_detach_adapter_part_0(param_3);
    return 0;
  }
  return 0;
}
