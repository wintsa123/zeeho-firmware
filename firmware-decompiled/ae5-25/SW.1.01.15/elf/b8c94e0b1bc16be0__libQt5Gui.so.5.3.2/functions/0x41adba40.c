// 功能：功能未能确认；可见对 QFactoryLoader 的调用。
// 名称：FUN_41adba40
// 地址：0x41adba40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QFactoryLoader * FUN_41adba40(QFactoryLoader *param_1)

{
  QFactoryLoader::~QFactoryLoader(param_1);
  if (DAT_41bfa7d8 == -1) {
    DAT_41bfa7d8 = -2;
  }
  return param_1;
}
