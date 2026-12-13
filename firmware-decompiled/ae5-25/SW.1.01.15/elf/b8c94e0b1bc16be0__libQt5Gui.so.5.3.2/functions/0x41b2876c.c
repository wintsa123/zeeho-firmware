// 功能：功能未能确认；可见对 QTextCharFormat::QTextCharFormat、QTextDocument::defaultFont 的调用。
// 名称：FUN_41b2876c
// 地址：0x41b2876c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b2876c(undefined4 *param_1,undefined4 param_2)

{
  QTextCharFormat *this;
  undefined4 *puStack_18;
  undefined4 uStack_14;

  this = (QTextCharFormat *)(param_1 + 1);
  *param_1 = &QArrayData::shared_null;
  puStack_18 = param_1;
  uStack_14 = param_2;
  QTextCharFormat::QTextCharFormat(this);
  param_1[3] = param_2;
  *(undefined1 *)(param_1 + 4) = 0;
  QTextDocument::defaultFont();
  QTextCharFormat::setFont(this,(QFont *)&puStack_18);
  QTextFormat::clearProperty((int)this);
  QTextFormat::clearProperty((int)this);
  QTextFormat::clearProperty((int)this);
  QTextFormat::clearProperty((int)this);
  QFont::~QFont((QFont *)&puStack_18);
  return param_1;
}
