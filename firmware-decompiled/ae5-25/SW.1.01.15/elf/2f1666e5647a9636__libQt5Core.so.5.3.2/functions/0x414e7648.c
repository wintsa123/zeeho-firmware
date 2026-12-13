// 功能：功能未能确认；可见对 QCoreApplication::arguments、process 的调用。
// 名称：process
// 地址：0x414e7648
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineParser::process(QCoreApplication const&) */

void QCommandLineParser::process(QCoreApplication *param_1)

{
  QCoreApplication aQStack_14 [8];

  QCoreApplication::arguments(aQStack_14);
  process((QStringList *)param_1);
  FUN_414dac86(aQStack_14);
  return;
}
