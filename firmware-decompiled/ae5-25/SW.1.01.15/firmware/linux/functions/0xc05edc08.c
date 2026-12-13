// 功能：功能未能确认；可见对 i2cdev_attach_adapter_part_0、i2cdev_detach_adapter_part_0 的调用。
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
