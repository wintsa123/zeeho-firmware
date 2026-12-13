// 功能：功能未能确认。
// 名称：FUN_000c4ac4
// 地址：0xc4ac4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c4ac4(uint param_1)

{
  int iVar1;

  if ((param_1 ^ 0x80) < 0x38) {
    iVar1 = (int)(char)(&DAT_0014a296)[param_1 ^ 0x80];
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
