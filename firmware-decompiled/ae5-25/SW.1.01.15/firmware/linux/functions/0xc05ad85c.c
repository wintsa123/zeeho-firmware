// 功能：功能未能确认；NAND的同步路径（nand_sync），调用 nand_get_device、nand_release_device。
// 名称：nand_sync
// 地址：0xc05ad85c
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_sync(undefined4 param_1)

{
  nand_get_device(param_1,0xd);
  nand_release_device(param_1);
  return;
}
