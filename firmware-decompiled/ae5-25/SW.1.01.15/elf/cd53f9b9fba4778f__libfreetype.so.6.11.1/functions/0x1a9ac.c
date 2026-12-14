// 功能：实现 FT_Angle_Diff：处理相关业务逻辑；根据条件分支处理，使用常量 0x1680000、0xb40000，返回处理结果。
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
