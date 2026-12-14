// 功能：在 BBT 中标记坏块：按块号定位位图并置位，必要时调用 nand_update_bbt 写回。
// 名称：nand_markbad_bbt
// 地址：0xc05b2bfc
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_markbad_bbt(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_1 + 0x2a4);
  uVar2 = param_3 >> (uVar1 & 0xff) | param_4 << (0x20 - uVar1 & 0xff);
  if (-1 < (int)(uVar1 - 0x20)) {
    uVar2 = uVar2 | param_4 >> (uVar1 - 0x20 & 0xff);
  }
  *(byte *)(*(int *)(param_1 + 0x568) + ((int)uVar2 >> 2)) =
       (byte)(1 << ((uVar2 & 3) << 1)) | *(byte *)(*(int *)(param_1 + 0x568) + ((int)uVar2 >> 2));
  if ((*(uint *)(param_1 + 0x298) & 0x20000) == 0) {
    return;
  }
  nand_update_bbt(param_1);
  return;
}
