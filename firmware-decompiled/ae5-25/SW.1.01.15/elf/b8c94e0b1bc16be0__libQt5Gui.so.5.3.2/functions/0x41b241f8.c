// 功能：QTextCharFormat：设置 UnderlineStyle。
// 名称：setUnderlineStyle
// 地址：0x41b241f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCharFormat::setUnderlineStyle(QTextCharFormat::UnderlineStyle) */

void QTextCharFormat::setUnderlineStyle
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iStack_20 = param_1;
  iStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  ::QVariant::QVariant((QVariant *)&iStack_20,param_2);
  QTextFormat::setProperty(param_1,(QVariant *)0x2023);
  ::QVariant::~QVariant((QVariant *)&iStack_20);
  ::QVariant::QVariant((QVariant *)&iStack_20,param_2 == 1);
  QTextFormat::setProperty(param_1,(QVariant *)0x2005);
  ::QVariant::~QVariant((QVariant *)&iStack_20);
  return;
}
