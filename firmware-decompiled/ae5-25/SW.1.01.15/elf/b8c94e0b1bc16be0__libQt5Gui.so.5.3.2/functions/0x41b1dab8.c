// 功能：功能未能确认；可见对 QTextFormatCollection 的调用。
// 名称：FUN_41b1dab8
// 地址：0x41b1dab8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1dab8(QTextFormatCollection *param_1)

{
  if (param_1 == (QTextFormatCollection *)0x0) {
    return;
  }
  QTextFormatCollection::~QTextFormatCollection(param_1);
  operator_delete(param_1);
  return;
}
