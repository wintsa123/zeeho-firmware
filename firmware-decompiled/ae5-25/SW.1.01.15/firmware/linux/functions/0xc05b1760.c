// 功能：将调用转交给 nand_erase_nand。
// 名称：nand_erase
// 地址：0xc05b1760
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_erase(undefined4 param_1,undefined4 param_2)

{
  nand_erase_nand(param_1,param_2,0);
  return;
}
