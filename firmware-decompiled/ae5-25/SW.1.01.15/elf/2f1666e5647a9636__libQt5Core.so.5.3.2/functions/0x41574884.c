// 功能：功能未能确认；可见对 QFileSelectorPrivate::select 的调用。
// 名称：select
// 地址：0x41574884
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSelector::select(QString const&) const */

QString * QFileSelector::select(QString *param_1)

{
  QFileSelectorPrivate::select(param_1);
  return param_1;
}
