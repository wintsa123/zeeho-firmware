// 功能：i2cdev 地址冲突检查回调：用 i2c_verify_client 取得 i2c_client 并比较地址，若匹配且设备已绑定驱动则返回 -EBUSY，否则返回 0。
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
