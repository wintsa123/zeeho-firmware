// 功能：功能未能确认；可见对 qt_scaleForTransform 的调用。
// 名称：FUN_41ba071c
// 地址：0x41ba071c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba071c(float *param_1,QTransform *param_2)

{
  float fVar1;
  QTransform *local_c;

  local_c = param_2;
  qt_scaleForTransform(param_2,(float *)&local_c);
  if ((float)local_c == 0.0) {
    fVar1 = 0.5;
  }
  else {
    fVar1 = 0.5 / (float)local_c;
  }
  *param_1 = fVar1;
  return;
}
