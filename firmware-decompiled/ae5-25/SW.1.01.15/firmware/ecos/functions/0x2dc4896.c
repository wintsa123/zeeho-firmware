// 功能：功能未能确认；调用 FUN_ram_02dc2c04。
// 名称：FUN_ram_02dc4896
// 地址：0x2dc4896
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc4896(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x254);
  if (0x6e40 < *(int *)(param_1 + 0x220)) {
    iVar3 = (*(int *)(param_1 + 0x220) + -0x6e40) / 0x930 + iVar3;
  }
  uVar1 = FUN_ram_02dc2c04(iVar3);
  uVar2 = FUN_ram_02dc2c04(*(undefined4 *)(param_1 + 0x254));
  *param_2 = (uVar1 >> 8 & 0xff) + ((uVar1 >> 0x10 & 0xff) * 0x3c - (uVar2 >> 8 & 0xff)) +
             (uVar2 >> 0x10 & 0xff) * -0x3c;
  return 0;
}
