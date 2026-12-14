// 功能：Ui_MicrophoneTestForm::retranslateUi：设置麦克风测试界面标题、Return、Microphone Test、Start 文案及开始按钮 ID。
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
