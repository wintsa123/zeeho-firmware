// 功能：功能未能确认；可见对 gpio_request_one、dev_warn 的调用。
// 名称：i2c_generic_gpio_recovery
// 地址：0xc05ebdd0
// 组件：Linux
// 反编译器：Ghidra 12.2

int i2c_generic_gpio_recovery(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c4);
  iVar1 = gpio_request_one(*(undefined4 *)(iVar2 + 0x18),10,"i2c-scl",param_4,param_4);
  if (iVar1 != 0) {
    dev_warn(param_1 + 0x38,"Can\'t get SCL gpio: %d\n",*(undefined4 *)(iVar2 + 0x18));
    return iVar1;
  }
  if ((*(int *)(iVar2 + 0xc) != 0) &&
     (iVar1 = gpio_request_one(*(undefined4 *)(iVar2 + 0x1c),1,"i2c-sda",*(int *)(iVar2 + 0xc),
                               param_4), iVar1 != 0)) {
    dev_warn(param_1 + 0x38,"Can\'t get SDA gpio: %d. Not using SDA polling\n",
             *(undefined4 *)(iVar2 + 0x1c));
    *(undefined4 *)(iVar2 + 0xc) = 0;
  }
  iVar1 = i2c_generic_recovery(param_1);
  iVar2 = *(int *)(param_1 + 0x1c4);
  if (*(int *)(iVar2 + 0xc) != 0) {
    gpio_free(*(undefined4 *)(iVar2 + 0x1c));
  }
  gpio_free(*(undefined4 *)(iVar2 + 0x18));
  return iVar1;
}
