// 功能：功能未能确认。
// 名称：FUN_00035ee0
// 地址：0x35ee0
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00035ee0(uint param_1)

{
  int iVar1;

  if ((param_1 ^ 0x80) < 0x38) {
    iVar1 = (int)(char)(&DAT_00094376)[param_1 ^ 0x80];
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
