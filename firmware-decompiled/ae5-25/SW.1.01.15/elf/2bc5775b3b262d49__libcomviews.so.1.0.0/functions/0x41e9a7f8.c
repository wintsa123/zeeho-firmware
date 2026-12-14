// 功能：Ui_ComVolumeForm 界面文案重设：设置窗口标题和音量标签文本。
// 名称：retranslateUi
// 地址：0x41e9a7f8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_ComVolumeForm::retranslateUi(QWidget*) */

void Ui_ComVolumeForm::retranslateUi(QWidget *param_1)

{
  QString *in_r1;
  QString *pQVar1;
  QString aQStack_14 [4];

  QCoreApplication::translate((char *)aQStack_14,"ComVolumeForm","Form",0);
  QWidget::setWindowTitle(in_r1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x20);
  QCoreApplication::translate((char *)aQStack_14,"ComVolumeForm","volume",0);
  QLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  return;
}
