// 功能：功能未能确认。
// 名称：FUN_000c4aa8
// 地址：0xc4aa8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c4aa8(char param_1)

{
  int iVar1;

  if ((byte)(param_1 + 0xad) < 0x65) {
    iVar1 = (int)*(short *)(&DAT_0014a1cc + (uint)(byte)(param_1 + 0xad) * 2);
  }
  else {
    iVar1 = 0x14;
  }
  return iVar1;
}
