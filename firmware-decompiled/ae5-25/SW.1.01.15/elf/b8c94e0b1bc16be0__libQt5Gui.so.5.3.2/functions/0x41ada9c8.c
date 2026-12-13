// 功能：功能未能确认；可见对 QFactoryLoader 的调用。
// 名称：FUN_41ada9c8
// 地址：0x41ada9c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QFactoryLoader * FUN_41ada9c8(QFactoryLoader *param_1)

{
  QFactoryLoader::~QFactoryLoader(param_1);
  if (DAT_41bfa79c == -1) {
    DAT_41bfa79c = -2;
  }
  return param_1;
}
