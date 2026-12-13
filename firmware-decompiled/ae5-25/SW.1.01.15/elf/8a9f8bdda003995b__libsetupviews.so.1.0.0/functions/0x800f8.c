// 功能：功能未能确认；可见对 QCoreApplication::translate、QWidget::setWindowTitle 的调用。
// 名称：retranslateUi
// 地址：0x800f8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_TouchCalibrationForm::retranslateUi(QWidget*) */

void Ui_TouchCalibrationForm::retranslateUi(QWidget *param_1)

{
  QString *in_r1;
  QString *pQVar1;
  QString aQStack_14 [4];

  QCoreApplication::translate((char *)aQStack_14,"TouchCalibrationForm","Form",0);
  QWidget::setWindowTitle(in_r1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x50);
  QCoreApplication::translate((char *)aQStack_14,"TouchCalibrationForm","return",0);
  SpIconButton::setDisplayText(pQVar1);
  QString::~QString(aQStack_14);
  return;
}
