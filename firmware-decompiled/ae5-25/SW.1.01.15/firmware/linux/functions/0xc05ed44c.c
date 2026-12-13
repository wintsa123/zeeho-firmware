// 功能：功能未能确认；可见对 i2c_verify_client 的调用。
// 名称：i2cdev_check
// 地址：0xc05ed44c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 i2cdev_check(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;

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
