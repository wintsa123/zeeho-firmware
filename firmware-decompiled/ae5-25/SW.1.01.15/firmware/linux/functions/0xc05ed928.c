// 功能：功能未能确认；可见对 memdup_user、i2c_master_send 的调用。
// 名称：i2cdev_write
// 地址：0xc05ed928
// 组件：Linux
// 反编译器：Ghidra 12.2

uint i2cdev_write(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;

  if (0x1fff < param_3) {
    param_3 = 0x2000;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x78);
  uVar1 = memdup_user(param_2,param_3);
  uVar2 = uVar1;
  if (uVar1 < 0xfffff001) {
    uVar2 = i2c_master_send(uVar3,uVar1,param_3);
    kfree(uVar1);
  }
  return uVar2;
}
