// 功能：功能未能确认；可见对 i2c_put_adapter、kfree 的调用。
// 名称：i2cdev_release
// 地址：0xc05ed380
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2cdev_release(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x78);
  i2c_put_adapter(*(undefined4 *)(iVar1 + 0x18));
  kfree(iVar1);
  *(undefined4 *)(param_2 + 0x78) = 0;
  return;
}
