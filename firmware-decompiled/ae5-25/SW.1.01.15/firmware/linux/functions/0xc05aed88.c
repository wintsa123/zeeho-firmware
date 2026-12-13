// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：nand_ooblayout_ecc_lp_hamming
// 地址：0xc05aed88
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_ooblayout_ecc_lp_hamming(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_2 != 0) {
    return 0xffffffde;
  }
  if (*(int *)(param_1 + 0x1c) == 0x40) {
    iVar2 = 0x28;
    *param_3 = 0x28;
  }
  else {
    if (*(int *)(param_1 + 0x1c) != 0x80) {
      return 0xffffffea;
    }
    iVar2 = 0x50;
    *param_3 = 0x50;
  }
  iVar3 = *(int *)(param_1 + 0x50c);
  param_3[1] = iVar3;
  uVar1 = 0;
  if (*(uint *)(param_1 + 0x1c) < (uint)(iVar2 + iVar3)) {
    uVar1 = 0xffffffde;
  }
  return uVar1;
}
