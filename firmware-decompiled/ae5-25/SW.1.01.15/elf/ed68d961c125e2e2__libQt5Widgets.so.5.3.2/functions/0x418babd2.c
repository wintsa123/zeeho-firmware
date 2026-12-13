// 功能：功能未能确认；可见对 QCommonStyle::unpolish、QObject::removeEventFilter 的调用。
// 名称：FUN_418babd2
// 地址：0x418babd2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418babd2(QApplication *param_1,QObject *param_2)

{
  QCommonStyle::unpolish(param_1);
  QObject::removeEventFilter(param_2);
  return;
}
