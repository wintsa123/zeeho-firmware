// 功能：功能未能确认；可见对 QEasingCurve::valueForProgress 的调用。
// 名称：FUN_41988e3c
// 地址：0x41988e3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41988e3c(float param_1)

{
  float fVar1;
  float fVar2;

  if (0.5 <= param_1) {
    fVar1 = param_1;
    param_1 = param_1 - 0.01;
  }
  else {
    fVar1 = param_1 + 0.01;
  }
  fVar1 = (float)QEasingCurve::valueForProgress(fVar1);
  fVar2 = (float)QEasingCurve::valueForProgress(param_1);
  return (fVar1 - fVar2) / 0.01;
}
