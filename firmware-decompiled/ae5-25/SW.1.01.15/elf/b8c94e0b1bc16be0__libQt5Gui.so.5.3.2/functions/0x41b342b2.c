// 功能：功能未能确认；可见对 QVariant::QVariant、QTextFormat::setProperty 的调用。
// 名称：FUN_41b342b2
// 地址：0x41b342b2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b342b2(int param_1,int param_2)

{
  QVariant aQStack_20 [20];

  if (param_2 == 0x32) {
    param_2 = 0;
  }
  QVariant::QVariant(aQStack_20,param_2);
  QTextFormat::setProperty(param_1,(QVariant *)0x2003);
  QVariant::~QVariant(aQStack_20);
  return;
}
