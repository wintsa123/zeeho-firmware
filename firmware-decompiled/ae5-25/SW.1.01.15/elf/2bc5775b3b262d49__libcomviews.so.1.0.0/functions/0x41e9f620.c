// 功能：功能未能确认；可见对 QCoreApplication::translate、QWidget::setWindowTitle 的调用。
// 名称：retranslateUi
// 地址：0x41e9f620
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_ComLoadingForm::retranslateUi(QWidget*) */

void Ui_ComLoadingForm::retranslateUi(QWidget *param_1)

{
  QString *in_r1;
  QString *pQVar1;
  QString aQStack_14 [4];

  QCoreApplication::translate((char *)aQStack_14,"ComLoadingForm","Form",0);
  QWidget::setWindowTitle(in_r1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x20);
  QCoreApplication::translate((char *)aQStack_14,"ComLoadingForm","Loading...",0);
  QLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  return;
}
