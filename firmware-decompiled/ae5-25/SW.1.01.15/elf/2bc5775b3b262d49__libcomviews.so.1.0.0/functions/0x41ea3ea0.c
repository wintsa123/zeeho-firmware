// 功能：功能未能确认；可见对 QCoreApplication::translate、QWidget::setWindowTitle 的调用。
// 名称：retranslateUi
// 地址：0x41ea3ea0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_PassWordForm::retranslateUi(QWidget*) */

void Ui_PassWordForm::retranslateUi(QWidget *param_1)

{
  QString *in_r1;
  QString *pQVar1;
  QString aQStack_14 [4];

  QCoreApplication::translate((char *)aQStack_14,"PassWordForm","Form",0);
  QWidget::setWindowTitle(in_r1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x18);
  QCoreApplication::translate((char *)aQStack_14,"PassWordForm","Input password",0);
  QLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x58);
  QCoreApplication::translate((char *)aQStack_14,"PassWordForm","0",0);
  SpDisLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x5c);
  QCoreApplication::translate((char *)aQStack_14,"PassWordForm","1",0);
  SpDisLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x60);
  QCoreApplication::translate((char *)aQStack_14,"PassWordForm","2",0);
  SpDisLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 100);
  QCoreApplication::translate((char *)aQStack_14,"PassWordForm","3",0);
  SpDisLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x68);
  QCoreApplication::translate((char *)aQStack_14,"PassWordForm","4",0);
  SpDisLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x6c);
  QCoreApplication::translate((char *)aQStack_14,"PassWordForm","5",0);
  SpDisLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x70);
  QCoreApplication::translate((char *)aQStack_14,"PassWordForm","6",0);
  SpDisLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x74);
  QCoreApplication::translate((char *)aQStack_14,"PassWordForm","7",0);
  SpDisLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x78);
  QCoreApplication::translate((char *)aQStack_14,"PassWordForm","8",0);
  SpDisLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x7c);
  QCoreApplication::translate((char *)aQStack_14,"PassWordForm","9",0);
  SpDisLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  return;
}
