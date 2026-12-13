// 功能：QApplication：设置 Style。
// 名称：setStyle
// 地址：0x41871234
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::setStyle(QString const&) */

QStyle * QApplication::setStyle(QString *param_1)

{
  QStyle *pQVar1;

  pQVar1 = (QStyle *)QStyleFactory::create(param_1);
  if (pQVar1 != (QStyle *)0x0) {
    setStyle(pQVar1);
  }
  return pQVar1;
}
