// 功能：功能未能确认；NAND的释放路径（nand_release_device），调用 __wake_up。
// 名称：nand_release_device
// 地址：0xc05ad83c
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_release_device(int param_1)

{
  **(undefined4 **)(param_1 + 0x4f4) = 0;
  *(undefined4 *)(param_1 + 0x4ec) = 0;
  __wake_up(*(int *)(param_1 + 0x4f4) + 4,3,1);
  return;
}
