// 功能：功能未能确认；可见对 debugfs_print_regs32 的调用。
// 名称：debugfs_show_regset32
// 地址：0xc04edee0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 debugfs_show_regset32(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x48);
  debugfs_print_regs32(param_1,*puVar1,puVar1[1],puVar1[2],&DAT_c07556d8);
  return 0;
}
