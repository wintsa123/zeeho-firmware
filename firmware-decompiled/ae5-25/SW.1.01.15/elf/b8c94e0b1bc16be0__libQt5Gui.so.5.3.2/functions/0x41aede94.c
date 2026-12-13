// 功能：功能未能确认；可见对 QIcon::QIcon 的调用。
// 名称：FUN_41aede94
// 地址：0x41aede94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QIcon * FUN_41aede94(QIcon *param_1,QIcon *param_2)

{
  if (param_2 == (QIcon *)0x0) {
    QIcon::QIcon(param_1);
  }
  else {
    QIcon::QIcon(param_1,param_2);
  }
  return param_1;
}
