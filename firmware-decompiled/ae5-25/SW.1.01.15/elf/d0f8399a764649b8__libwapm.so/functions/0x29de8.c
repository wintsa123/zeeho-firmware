// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：FUN_00029de8
// 地址：0x29de8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int FUN_00029de8(int param_1,int param_2)

{
  int iVar1;

  iVar1 = param_1 - param_2;
  if (param_1 < 0) {
    if (0 < param_2) {
      if (0 < iVar1) {
        iVar1 = -0x80000000;
      }
      return iVar1;
    }
  }
  else if (((param_1 != 0) && (param_2 < 0)) && (iVar1 < 0)) {
    iVar1 = 0x7fffffff;
  }
  return iVar1;
}
