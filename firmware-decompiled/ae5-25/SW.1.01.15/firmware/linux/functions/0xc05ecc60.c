// 功能：功能未能确认；I²C 总线的新建路径（i2c_new_probed_device），调用 i2c_check_addr_busy、i2c_new_device、dev_warn。
// 名称：i2c_new_probed_device
// 地址：0xc05ecc60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 i2c_new_probed_device(int param_1,int param_2,ushort *param_3,code *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = (uint)*param_3;
  if (param_4 == (code *)0x0) {
    param_4 = i2c_default_probe + 1;
  }
  if (uVar3 != 0xfffe) {
    do {
      if (uVar3 - 8 < 0x70) {
        iVar1 = i2c_check_addr_busy(param_1);
        if ((iVar1 == 0) && (iVar1 = (*param_4)(param_1,*param_3), iVar1 != 0)) {
          if (*param_3 == 0xfffe) {
            return 0;
          }
          *(ushort *)(param_2 + 0x16) = *param_3;
          uVar2 = i2c_new_device(param_1,param_2);
          return uVar2;
        }
      }
      else {
        dev_warn(param_1 + 0x38,"Invalid 7-bit address 0x%02x\n",uVar3);
      }
      param_3 = param_3 + 1;
      uVar3 = (uint)*param_3;
    } while (uVar3 != 0xfffe);
  }
  return 0;
}
