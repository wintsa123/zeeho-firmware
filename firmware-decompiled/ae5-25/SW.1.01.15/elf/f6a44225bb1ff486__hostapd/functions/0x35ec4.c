// 功能：功能未能确认。
// 名称：FUN_00035ec4
// 地址：0x35ec4
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00035ec4(char param_1)

{
  int iVar1;

  if ((byte)(param_1 + 0xad) < 0x65) {
    iVar1 = (int)*(short *)(&DAT_000942ac + (uint)(byte)(param_1 + 0xad) * 2);
  }
  else {
    iVar1 = 0x14;
  }
  return iVar1;
}
