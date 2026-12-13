// 功能：功能未能确认；可见对 QTextImageFormat::QTextImageFormat、insertImage 的调用。
// 名称：insertImage
// 地址：0x41b3e0ca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::insertImage(QString const&) */

void __thiscall QTextCursor::insertImage(QTextCursor *this,QString *param_1)

{
  QTextCursor *pQStack_18;
  QString *pQStack_14;

  pQStack_18 = this;
  pQStack_14 = param_1;
  QTextImageFormat::QTextImageFormat((QTextImageFormat *)&pQStack_18);
  FUN_41b3f898((QTextImageFormat *)&pQStack_18,param_1);
  insertImage((QTextImageFormat *)this);
  QTextFormat::~QTextFormat((QTextFormat *)&pQStack_18);
  return;
}
