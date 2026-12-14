// 功能：检查 mux 父链地址冲突：沿适配器父设备逐级向上，通过 device_for_each_child 对每个 i2c_client 比较目标地址，命中返回 -EBUSY。
// 名称：i2cdev_check_mux_parents
// 地址：0xc05ed3f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2cdev_check_mux_parents(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_c;

  iVar2 = *(int *)(param_1 + 0x38);
  uStack_c = param_2;
  if ((iVar2 == 0) || (*(undefined **)(iVar2 + 0x30) != &DAT_c082bd0c)) {
    device_for_each_child(param_1 + 0x38,&uStack_c,0xc05ed44d);
  }
  else {
    iVar1 = device_for_each_child(param_1 + 0x38,&uStack_c,0xc05ed44d);
    if (iVar1 == 0 && iVar2 + -0x38 != 0) {
      i2cdev_check_mux_parents(iVar2 + -0x38,uStack_c);
      return;
    }
  }
  return;
}
