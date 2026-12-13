// 功能：功能未能确认。
// 名称：FUN_00021644
// 地址：0x21644
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00021644(int param_1,char param_2)

{
  int iVar1;

  for (iVar1 = 0; *(byte *)(param_1 + iVar1) != 0; iVar1 = iVar1 + 1) {
    (&DAT_0003ede8)[*(byte *)(param_1 + iVar1)] = (char)iVar1 + param_2;
  }
  return;
}
