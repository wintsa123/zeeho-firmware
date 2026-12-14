// 功能：Ui_BongioviForm::retranslateUi：设置 Bongiovi 音效界面标题、Return 以及 Output、DPS、On、Off、None、Volume、Profile mode、default mode、Stereo controls、Bass/Treble 等标签与单选项文本。
// 名称：retranslateUi
// 地址：0x90dc0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_BongioviForm::retranslateUi(QWidget*) */

void __thiscall Ui_BongioviForm::retranslateUi(Ui_BongioviForm *this,QWidget *param_1)

{
  QString *pQVar1;
  undefined4 *local_1c [2];

  QCoreApplication::translate((char *)local_1c,"BongioviForm","Form",0);
  QWidget::setWindowTitle((QString *)param_1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x10);
  QCoreApplication::translate((char *)local_1c,"BongioviForm","Return",0);
  SpHorStrButton::setDisplayString(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x18);
  QCoreApplication::translate((char *)local_1c,"BongioviForm","Output",0);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x40);
  QCoreApplication::translate((char *)local_1c,"BongioviForm","DPS",0);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x48);
  QCoreApplication::translate((char *)local_1c,"BongioviForm","On",0);
  QAbstractButton::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x4c);
  QCoreApplication::translate((char *)local_1c,"BongioviForm","Off",0);
  QAbstractButton::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x78);
  QCoreApplication::translate((char *)local_1c,"BongioviForm","Output",0);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x80);
  QCoreApplication::translate((char *)local_1c,"BongioviForm","None",0);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x90);
  QCoreApplication::translate((char *)local_1c,"BongioviForm","Volume",0);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0xa0);
  QCoreApplication::translate((char *)local_1c,"BongioviForm","Profile mode",0);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0xa8);
  QCoreApplication::translate((char *)local_1c,"BongioviForm","default mode",0);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0xc0);
  QCoreApplication::translate((char *)local_1c,"BongioviForm","Stereo controls",0);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0xcc);
  QCoreApplication::translate((char *)local_1c,"BongioviForm","On",0);
  QAbstractButton::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0xd0);
  QCoreApplication::translate((char *)local_1c,"BongioviForm","Off",0);
  QAbstractButton::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  local_1c[0] = &QArrayData::shared_null;
  QLabel::setText(*(QString **)(this + 0xe8));
  QString::~QString((QString *)local_1c);
  pQVar1 = *(QString **)(this + 0x104);
  QCoreApplication::translate((char *)local_1c,"BongioviForm","Bass/Treble",0);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)local_1c);
  return;
}
