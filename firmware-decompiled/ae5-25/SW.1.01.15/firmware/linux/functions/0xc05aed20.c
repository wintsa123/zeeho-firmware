// 功能：小页 NAND 的 ECC 布局回调：在 OOB 起始处按 ECC 总长度划分校验字节区段。
// 名称：nand_ooblayout_ecc_sp
// 地址：0xc05aed20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_ooblayout_ecc_sp(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if (param_2 < 2) {
    if (param_2 == 0) {
      *param_3 = 0;
      if (*(int *)(param_1 + 0x1c) == 0x10) {
        uVar1 = 4;
      }
      else {
        uVar1 = 3;
      }
      param_3[1] = uVar1;
      return 0;
    }
    if (*(int *)(param_1 + 0x1c) != 8) {
      *param_3 = 6;
      param_3[1] = *(int *)(param_1 + 0x50c) + -4;
      return 0;
    }
  }
  return 0xffffffde;
}
