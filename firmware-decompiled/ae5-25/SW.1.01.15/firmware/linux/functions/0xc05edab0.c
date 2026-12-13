// 功能：功能未能确认；可见对 device_for_each_child、i2c_verify_client 的调用。
// 名称：i2cdev_check_mux_children
// 地址：0xc05edab0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
i2cdev_check_mux_children(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (*(undefined **)(param_1 + 0x30) == &DAT_c082bd0c) {
    uVar2 = device_for_each_child(param_1,param_2,0xc05edab1,param_4);
    return uVar2;
  }
  iVar1 = i2c_verify_client();
  if ((iVar1 == 0) || ((uint)*(ushort *)(iVar1 + 2) != *param_2)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffff0;
  }
  return uVar2;
}
