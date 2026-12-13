// 功能：将调用转交给 nand_get_device。
// 名称：nand_shutdown
// 地址：0xc05ad834
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_shutdown(undefined4 param_1)

{
  nand_get_device(param_1,0xc);
  return;
}
