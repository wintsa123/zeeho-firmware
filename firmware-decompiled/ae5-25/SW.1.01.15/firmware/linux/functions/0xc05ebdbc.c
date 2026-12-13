// 功能：功能未能确认；可见对 __i2c_check_addr_busy_part_0 的调用。
// 名称：__i2c_check_addr_busy
// 地址：0xc05ebdbc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __i2c_check_addr_busy(int param_1)

{
  undefined4 uVar1;

  if (*(undefined4 **)(param_1 + 0x30) == &DAT_c082bcf4) {
    uVar1 = __i2c_check_addr_busy_part_0();
    return uVar1;
  }
  return 0;
}
