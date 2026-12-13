// 功能：QColor：设置 NamedColor。
// 名称：setNamedColor
// 地址：0x41b6285e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::setNamedColor(QString const&) */

void QColor::setNamedColor(QString *param_1)

{
  setColorFromString(param_1);
  return;
}
