// 功能：功能未能确认；可见对 QFactoryLoader 的调用。
// 名称：FUN_41adc974
// 地址：0x41adc974
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QFactoryLoader * FUN_41adc974(QFactoryLoader *param_1)

{
  QFactoryLoader::~QFactoryLoader(param_1);
  if (DAT_41bfa80c == -1) {
    DAT_41bfa80c = -2;
  }
  return param_1;
}
