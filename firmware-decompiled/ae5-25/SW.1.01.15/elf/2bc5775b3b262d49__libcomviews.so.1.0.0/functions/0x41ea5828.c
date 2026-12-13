// 功能：功能未能确认；可见对 QCoreApplication::translate、QWidget::setWindowTitle 的调用。
// 名称：retranslateUi
// 地址：0x41ea5828
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_ComToastForm::retranslateUi(QWidget*) */

void Ui_ComToastForm::retranslateUi(QWidget *param_1)

{
  QString *in_r1;
  QString *pQVar1;
  QString aQStack_14 [4];

  QCoreApplication::translate((char *)aQStack_14,"ComToastForm","Form",0);
  QWidget::setWindowTitle(in_r1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x30);
  QCoreApplication::translate((char *)aQStack_14,"ComToastForm","TextLabel",0);
  QLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x38);
  QCoreApplication::translate((char *)aQStack_14,"ComToastForm","No Message",0);
  QLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  return;
}
