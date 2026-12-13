// 功能：功能未能确认。
// 名称：FT_Angle_Diff
// 地址：0x1a9ac
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Angle_Diff(int param_1,int param_2)

{
  int iVar1;

  iVar1 = (param_2 - param_1) % 0x1680000;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0x1680000;
  }
  if (0xb40000 < iVar1) {
    iVar1 = iVar1 + -0x1680000;
  }
  return iVar1;
}
