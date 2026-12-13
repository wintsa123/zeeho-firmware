// 功能：功能未能确认；可见对 QTransform::fromScale 的调用。
// 名称：FUN_41b86438
// 地址：0x41b86438
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QTransform * FUN_41b86438(QTransform *param_1)

{
  QTransform::fromScale(param_1,1.0,1.0);
  return param_1;
}
