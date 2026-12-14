// 功能：Ui_SetupParkline::retranslateUi：设置窗口标题 SetupParkline/Form，并设置 Close、Ok 两个按钮的显示文本。
// 名称：retranslateUi
// 地址：0x8777c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_SetupParkline::retranslateUi(QWidget*) */

void Ui_SetupParkline::retranslateUi(QWidget *param_1)

{
  QString *in_r1;
  QString *pQVar1;
  QString aQStack_14 [4];

  QCoreApplication::translate((char *)aQStack_14,"SetupParkline","Form",0);
  QWidget::setWindowTitle(in_r1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 8);
  QCoreApplication::translate((char *)aQStack_14,"SetupParkline","Close",0);
  SpIconButton::setDisplayText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x10);
  QCoreApplication::translate((char *)aQStack_14,"SetupParkline","Ok",0);
  SpIconButton::setDisplayText(pQVar1);
  QString::~QString(aQStack_14);
  return;
}
