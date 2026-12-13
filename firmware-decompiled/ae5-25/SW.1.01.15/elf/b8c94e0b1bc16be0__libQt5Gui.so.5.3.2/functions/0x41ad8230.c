// 功能：功能未能确认；可见对 QFactoryLoader 的调用。
// 名称：FUN_41ad8230
// 地址：0x41ad8230
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QFactoryLoader * FUN_41ad8230(QFactoryLoader *param_1)

{
  QFactoryLoader::~QFactoryLoader(param_1);
  if (DAT_41bfa764 == -1) {
    DAT_41bfa764 = -2;
  }
  return param_1;
}
