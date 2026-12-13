// 功能：功能未能确认；可见调用方 QGuiApplicationPrivate::processMouseEvent。
// 名称：FUN_41ae3560
// 地址：0x41ae3560
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41ae3560(float *param_1,float *param_2)

{
  float fVar1;

  fVar1 = *param_1 - *param_2;
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  if (1e-05 < fVar1) {
    return true;
  }
  fVar1 = param_1[1] - param_2[1];
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  return 1e-05 < fVar1;
}
