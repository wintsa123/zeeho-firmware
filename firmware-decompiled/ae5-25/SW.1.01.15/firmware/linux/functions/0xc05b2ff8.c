// 功能：功能未能确认；可见对 __nand_calculate_ecc 的调用。
// 名称：nand_calculate_ecc
// 地址：0xc05b2ff8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_calculate_ecc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __nand_calculate_ecc(param_2,*(undefined4 *)(param_1 + 0x504),param_3,param_1,param_4);
  return 0;
}
