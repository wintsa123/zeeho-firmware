// 功能：注册 mtd_chip_driver。
// 名称：register_mtd_chip_driver
// 地址：0xc05ad090
// 组件：Linux
// 反编译器：Ghidra 12.2

void register_mtd_chip_driver(int param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = DAT_c0822f6c;
  piVar1 = (int *)(DAT_c0822f6c + 4);
  DAT_c0822f6c = param_1 + 0x10;
  *piVar1 = param_1 + 0x10;
  *(int *)(param_1 + 0x10) = iVar2;
  *(int **)(param_1 + 0x14) = &DAT_c0822f6c;
  return;
}
