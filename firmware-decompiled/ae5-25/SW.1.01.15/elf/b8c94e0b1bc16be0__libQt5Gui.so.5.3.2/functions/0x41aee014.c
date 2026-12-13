// 功能：功能未能确认；可见对 QFont::QFont 的调用。
// 名称：FUN_41aee014
// 地址：0x41aee014
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QFont * FUN_41aee014(QFont *param_1,QFont *param_2)

{
  if (param_2 == (QFont *)0x0) {
    QFont::QFont(param_1);
  }
  else {
    QFont::QFont(param_1,param_2);
  }
  return param_1;
}
