// 功能：Ui_SetupViewForm::retranslateUi：设置窗口标题为 "Form"、返回按钮显示文本为 "Return"、标签文本为 "System"。
// 名称：retranslateUi
// 地址：0x69d50
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_SetupViewForm::retranslateUi(QWidget*) */

void Ui_SetupViewForm::retranslateUi(QWidget *param_1)

{
  QString *in_r1;
  QString *pQVar1;
  QString aQStack_14 [4];

  QCoreApplication::translate((char *)aQStack_14,"SetupViewForm","Form",0);
  QWidget::setWindowTitle(in_r1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x10);
  QCoreApplication::translate((char *)aQStack_14,"SetupViewForm","Return",0);
  SpHorStrButton::setDisplayString(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x14);
  QCoreApplication::translate((char *)aQStack_14,"SetupViewForm","System",0);
  QLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  return;
}
