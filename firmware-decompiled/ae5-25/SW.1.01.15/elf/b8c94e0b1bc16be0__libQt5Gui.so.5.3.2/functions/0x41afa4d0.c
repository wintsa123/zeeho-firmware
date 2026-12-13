// 功能：功能未能确认；可见对 QFactoryLoader 的调用。
// 名称：FUN_41afa4d0
// 地址：0x41afa4d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QFactoryLoader * FUN_41afa4d0(QFactoryLoader *param_1)

{
  QFactoryLoader::~QFactoryLoader(param_1);
  if (DAT_41bfaad4 == -1) {
    DAT_41bfaad4 = -2;
  }
  return param_1;
}
