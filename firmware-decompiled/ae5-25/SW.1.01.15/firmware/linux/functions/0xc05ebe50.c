// 功能：功能未能确认；I²C 总线的检查路径（i2c_check_mux_children），调用 device_for_each_child、__i2c_check_addr_busy_part_0。
// 名称：i2c_check_mux_children
// 地址：0xc05ebe50
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 i2c_check_mux_children(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(undefined4 **)(param_1 + 0x30) == (undefined4 *)&DAT_c082bd0c) {
    uVar1 = device_for_each_child(param_1,param_2,0xc05ebe51);
    return uVar1;
  }
  if (*(undefined4 **)(param_1 + 0x30) == &DAT_c082bcf4) {
    uVar1 = __i2c_check_addr_busy_part_0();
    return uVar1;
  }
  return 0;
}
