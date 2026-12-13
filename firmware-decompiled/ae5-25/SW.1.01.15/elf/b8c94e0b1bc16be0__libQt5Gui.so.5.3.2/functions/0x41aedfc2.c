// 功能：功能未能确认；可见对 QPixmap::QPixmap 的调用。
// 名称：FUN_41aedfc2
// 地址：0x41aedfc2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41aedfc2(QPixmap *param_1,QPixmap *param_2)

{
  if (param_2 == (QPixmap *)0x0) {
    QPixmap::QPixmap(param_1);
  }
  else {
    QPixmap::QPixmap(param_1,param_2);
  }
  return param_1;
}
