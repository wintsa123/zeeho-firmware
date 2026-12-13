// 功能：功能未能确认；可见对 QTransform::QTransform 的调用。
// 名称：FUN_41aee0aa
// 地址：0x41aee0aa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QTransform * FUN_41aee0aa(QTransform *param_1,int param_2)

{
  if (param_2 == 0) {
    QTransform::QTransform(param_1);
  }
  else {
    FUN_41aee078();
  }
  return param_1;
}
