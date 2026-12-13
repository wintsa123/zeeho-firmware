// 功能：功能未能确认；可见对 invalidate、setColorFromString 的调用。
// 名称：isValidColor
// 地址：0x41b62862
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::isValidColor(QString const&) */

void QColor::isValidColor(QString *param_1)

{
  QColor aQStack_20 [20];

  if (*(int *)(*(int *)param_1 + 4) != 0) {
    invalidate(aQStack_20);
    setColorFromString((QString *)aQStack_20);
  }
  return;
}
