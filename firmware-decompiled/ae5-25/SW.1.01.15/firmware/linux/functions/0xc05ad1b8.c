// 功能：大页 Hamming ECC 的空闲 OOB 区布局回调：按 Hamming 布局扣除坏块标记与 ECC 占用后给出可用 OOB 区段。
// 名称：nand_ooblayout_free_lp_hamming
// 地址：0xc05ad1b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_ooblayout_free_lp_hamming(int param_1,uint param_2,int *param_3)

{
  int iVar1;

  if (1 < param_2) {
    return 0xffffffde;
  }
  if (*(int *)(param_1 + 0x1c) == 0x40) {
    iVar1 = 0x28;
  }
  else {
    if (*(int *)(param_1 + 0x1c) != 0x80) {
      return 0xffffffea;
    }
    iVar1 = 0x50;
  }
  if (param_2 == 0) {
    param_3[1] = iVar1 + -2;
    *param_3 = 2;
    return 0;
  }
  iVar1 = iVar1 + *(int *)(param_1 + 0x50c);
  *param_3 = iVar1;
  param_3[1] = *(int *)(param_1 + 0x1c) - iVar1;
  return 0;
}
