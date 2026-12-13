// 功能：功能未能确认；可见对 QTextFormat 的调用。
// 名称：FUN_41aedc58
// 地址：0x41aedc58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aedc58(QTextFormat *param_1)

{
  if (param_1 == (QTextFormat *)0x0) {
    return;
  }
  QTextFormat::~QTextFormat(param_1);
  operator_delete(param_1);
  return;
}
