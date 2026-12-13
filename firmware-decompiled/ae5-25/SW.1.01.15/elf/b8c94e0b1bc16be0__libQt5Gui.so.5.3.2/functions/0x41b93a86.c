// 功能：功能未能确认；可见调用方 QPathClipper::handleCrossingEdges。
// 名称：FUN_41b93a86
// 地址：0x41b93a86
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b93a86(undefined4 *param_1)

{
  undefined4 uVar1;
  float fVar2;

  fVar2 = (float)param_1[1];
  uVar1 = *param_1;
  while (fVar2 < (float)param_1[-1]) {
    *param_1 = param_1[-2];
    param_1[1] = param_1[-1];
    param_1 = param_1 + -2;
  }
  param_1[1] = fVar2;
  *param_1 = uVar1;
  return;
}
