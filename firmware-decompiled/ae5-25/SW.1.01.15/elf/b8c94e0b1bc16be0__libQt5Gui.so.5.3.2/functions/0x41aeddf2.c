// 功能：功能未能确认；可见对 QRegion::QRegion 的调用。
// 名称：FUN_41aeddf2
// 地址：0x41aeddf2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QRegion * FUN_41aeddf2(QRegion *param_1,QRegion *param_2)

{
  if (param_2 == (QRegion *)0x0) {
    QRegion::QRegion(param_1);
  }
  else {
    QRegion::QRegion(param_1,param_2);
  }
  return param_1;
}
