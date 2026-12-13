// 功能：功能未能确认；可见对 QCoreApplication::translate、QWidget::setWindowTitle 的调用。
// 名称：retranslateUi
// 地址：0x8ca88
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_MicrophoneTestForm::retranslateUi(QWidget*) */

void Ui_MicrophoneTestForm::retranslateUi(QWidget *param_1)

{
  QString *in_r1;
  QString *pQVar1;
  QString aQStack_14 [4];

  QCoreApplication::translate((char *)aQStack_14,"MicrophoneTestForm","Form",0);
  QWidget::setWindowTitle(in_r1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x10);
  QCoreApplication::translate((char *)aQStack_14,"MicrophoneTestForm","Return",0);
  SpHorStrButton::setDisplayString(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x18);
  QCoreApplication::translate((char *)aQStack_14,"MicrophoneTestForm","Microphone Test",0);
  QLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x34);
  QCoreApplication::translate((char *)aQStack_14,"MicrophoneTestForm","start",0);
  SpIconButton::setButtonID(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x34);
  QCoreApplication::translate((char *)aQStack_14,"MicrophoneTestForm","Start",0);
  SpIconButton::setDisplayText(pQVar1);
  QString::~QString(aQStack_14);
  return;
}
