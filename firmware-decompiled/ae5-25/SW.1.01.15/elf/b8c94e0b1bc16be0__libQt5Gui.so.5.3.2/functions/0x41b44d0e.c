// 功能：功能未能确认；可见对 QTextFormat::clearProperty、QVariant::QVariant 的调用。
// 名称：FUN_41b44d0e
// 地址：0x41b44d0e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b44d0e(int param_1,int param_2)

{
  QVariant aQStack_20 [20];

  if (param_2 < 2) {
    QTextFormat::clearProperty(param_1);
  }
  else {
    QVariant::QVariant(aQStack_20,param_2);
    QTextFormat::setProperty(param_1,(QVariant *)0x4811);
    QVariant::~QVariant(aQStack_20);
  }
  return;
}
