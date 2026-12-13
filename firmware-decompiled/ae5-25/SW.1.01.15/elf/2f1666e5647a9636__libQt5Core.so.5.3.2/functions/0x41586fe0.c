// 功能：功能未能确认。
// 名称：FUN_41586fe0
// 地址：0x41586fe0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41586fe0(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  for (; iVar1 < param_1[-1]; param_1 = param_1 + -1) {
    *param_1 = param_1[-1];
  }
  *param_1 = iVar1;
  return;
}
