// 功能：实现 zoomIn：处理相关业务逻辑；调用 QPlainTextEdit::zoomIn、QFont::QFont、QFont::pointSize、QFont::setPointSize、QWidget::setFont，根据条件分支处理，返回处理结果。
// 名称：zoomIn
// 地址：0x4191483e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::zoomIn(int) */

void __thiscall QPlainTextEdit::zoomIn(QPlainTextEdit *this,int param_1)

{
  int iVar1;
  QPlainTextEdit *pQStack_18;
  int iStack_14;

  pQStack_18 = this;
  iStack_14 = param_1;
  QFont::QFont((QFont *)&pQStack_18,(QFont *)(*(int *)(this + 0x14) + 0x28));
  iVar1 = QFont::pointSize();
  if (0 < iVar1 + param_1) {
    QFont::setPointSize((int)&pQStack_18);
    QWidget::setFont((QWidget *)this,(QFont *)&pQStack_18);
  }
  QFont::~QFont((QFont *)&pQStack_18);
  return;
}
