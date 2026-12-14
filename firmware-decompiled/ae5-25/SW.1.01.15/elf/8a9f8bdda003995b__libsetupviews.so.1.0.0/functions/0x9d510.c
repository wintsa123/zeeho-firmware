// 功能：Ui_NcmTestForm::retranslateUi：设置 NCM 测试界面标题、Return、提示标签（Connect the accessory to an Apple device that client test）、4 个分组标题（USB Speed SW/NCM SW/Client/Server）、9 个 SpLockButton 文本（off、NCM On、UDP 100、TCP、Stop、UDP 50、UDP）以及底部日志 QTextEdit 的 HTML 初始内容。
// 名称：retranslateUi
// 地址：0x9d510
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_NcmTestForm::retranslateUi(QWidget*) */

void Ui_NcmTestForm::retranslateUi(QWidget *param_1)

{
  QString *in_r1;
  QString *pQVar1;
  QString aQStack_14 [4];

  QCoreApplication::translate((char *)aQStack_14,"NcmTestForm","Form",0);
  QWidget::setWindowTitle(in_r1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x10);
  QCoreApplication::translate((char *)aQStack_14,"NcmTestForm","Return",0);
  SpHorStrButton::setDisplayString(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x18);
  QCoreApplication::translate
            ((char *)aQStack_14,"NcmTestForm",
             "Connect the accessory to an Apple device that client test",0);
  QLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x28);
  QCoreApplication::translate((char *)aQStack_14,"NcmTestForm","USB Speed SW",0);
  QGroupBox::setTitle(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x2c);
  QCoreApplication::translate((char *)aQStack_14,"NcmTestForm","off",0);
  SpLockButton::setDisplayText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x30);
  QCoreApplication::translate((char *)aQStack_14,"NcmTestForm","NCM SW",0);
  QGroupBox::setTitle(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x34);
  QCoreApplication::translate((char *)aQStack_14,"NcmTestForm","NCM On",0);
  SpLockButton::setDisplayText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x38);
  QCoreApplication::translate((char *)aQStack_14,"NcmTestForm","Client",0);
  QGroupBox::setTitle(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x40);
  QCoreApplication::translate((char *)aQStack_14,"NcmTestForm","UDP 100",0);
  SpLockButton::setDisplayText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x44);
  QCoreApplication::translate((char *)aQStack_14,"NcmTestForm","TCP",0);
  SpLockButton::setDisplayText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x48);
  QCoreApplication::translate((char *)aQStack_14,"NcmTestForm","Stop",0);
  SpLockButton::setDisplayText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x4c);
  QCoreApplication::translate((char *)aQStack_14,"NcmTestForm","UDP 50",0);
  SpLockButton::setDisplayText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x50);
  QCoreApplication::translate((char *)aQStack_14,"NcmTestForm","Server",0);
  QGroupBox::setTitle(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x58);
  QCoreApplication::translate((char *)aQStack_14,"NcmTestForm","UDP",0);
  SpLockButton::setDisplayText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x5c);
  QCoreApplication::translate((char *)aQStack_14,"NcmTestForm","TCP",0);
  SpLockButton::setDisplayText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x60);
  QCoreApplication::translate((char *)aQStack_14,"NcmTestForm","Stop",0);
  SpLockButton::setDisplayText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x6c);
  QCoreApplication::translate
            ((char *)aQStack_14,"NcmTestForm",
             "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n<html><head><meta name=\"qrichtext\" content=\"1\" /><style type=\"text/css\">\np, li { white-space: pre-wrap; }\n</style></head><body style=\" font-family:\'SimSun\'; font-size:30px; font-weight:400; font-style:normal;\">\n<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:26pt;\">1321321321</span></p></body></html>"
             ,0);
  QTextEdit::setHtml(pQVar1);
  QString::~QString(aQStack_14);
  return;
}
