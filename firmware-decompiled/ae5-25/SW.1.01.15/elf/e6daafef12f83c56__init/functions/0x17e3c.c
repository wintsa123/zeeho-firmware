// 功能：功能未能确认。
// 名称：FUN_00017e3c
// 地址：0x17e3c
// 组件：init
// 反编译器：Ghidra 12.2

int FUN_00017e3c(uint param_1)

{
  int iVar1;

  if (DAT_0005dbc4 < param_1) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_0005dbbc + 0x80 + param_1;
  }
  return iVar1;
}
