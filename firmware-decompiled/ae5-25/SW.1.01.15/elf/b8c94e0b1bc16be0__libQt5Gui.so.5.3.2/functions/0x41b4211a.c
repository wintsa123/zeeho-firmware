// 功能：功能未能确认；可见对 QTextFormat 的调用。
// 名称：FUN_41b4211a
// 地址：0x41b4211a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QTextFormat * FUN_41b4211a(QTextFormat *param_1)

{
  FUN_41ad7864(param_1 + 0xc);
  QTextFormat::~QTextFormat(param_1);
  return param_1;
}
