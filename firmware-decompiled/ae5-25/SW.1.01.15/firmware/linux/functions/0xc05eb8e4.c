// 功能：检查 I2C 地址是否被占用：先递归检查 mux 父链，再遍历当前适配器的子设备检查地址冲突，返回占用结果。
// 名称：i2c_check_addr_busy
// 地址：0xc05eb8e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_check_addr_busy(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_c;

  iVar1 = *(int *)(param_1 + 0x38);
  uStack_c = param_2;
  if ((((iVar1 == 0) || (*(undefined **)(iVar1 + 0x30) != &DAT_c082bd0c)) || (iVar1 == 0x38)) ||
     (iVar1 = i2c_check_mux_parents(), iVar1 == 0)) {
    device_for_each_child(param_1 + 0x38,&uStack_c,0xc05ebe51);
  }
  return;
}
