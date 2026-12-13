// 功能：注销 mtd_chip_driver。
// 名称：unregister_mtd_chip_driver
// 地址：0xc05ad0a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_mtd_chip_driver(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0x10);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 0x10) = 0x100;
  *(undefined4 *)(param_1 + 0x14) = 0x200;
  return;
}
