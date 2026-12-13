// 功能：功能未能确认；可见对 multiArg 的调用。
// 名称：arg
// 地址：0x41501c28
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::arg(QString const&, QString const&) const */

QString * QString::arg(QString *param_1,QString *param_2)

{
  multiArg((int)param_1,(QString **)param_2);
  return param_1;
}
