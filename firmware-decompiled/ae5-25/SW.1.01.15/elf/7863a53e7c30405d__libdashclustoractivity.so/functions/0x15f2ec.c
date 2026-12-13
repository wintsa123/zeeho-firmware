// 功能：构造 SystemUpgrade 对象。
// 名称：SystemUpgrade
// 地址：0x15f2ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgrade::SystemUpgrade(QRect, QString, QWidget*) */

SystemUpgrade * __thiscall
SystemUpgrade::SystemUpgrade
          (SystemUpgrade *this,int param_2,undefined4 param_3,int param_4,int param_5,
          undefined4 *param_6,undefined4 param_7)

{
  QRect *pQVar1;
  QPlainTextEdit *this_00;
  int iVar2;
  QString *pQVar3;
  QFont *pQVar4;
  QBrush aQStack_5c [4];
  QPalette aQStack_58 [8];
  RefCount *local_50 [4];
  RefCount *local_40;
  int local_3c;
  int local_38;
  int local_34;

  local_40 = (RefCount *)*param_6;
  QtPrivate::RefCount::ref(local_40);
  BaseDeviceWidget::BaseDeviceWidget
            ((BaseDeviceWidget *)this,param_2,param_3,param_4,param_5,(QString *)&local_40,param_7);
  QString::~QString((QString *)&local_40);
  *(undefined ***)this = &PTR_metaObject_0212f38c;
  *(undefined **)(this + 8) = &DAT_0212f4d0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 **)(this + 0xa4) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0xa8) = 0;
  QWidget::setGeometry((QRect *)this);
  QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_001a46b4,0);
  local_50[0] = local_40;
  local_40 = (RefCount *)&QArrayData::shared_null;
  if (*(QString **)(this + 0x9c) != (QString *)0x0) {
    QLabel::setText(*(QString **)(this + 0x9c));
  }
  QString::~QString((QString *)local_50);
  QString::~QString((QString *)&local_40);
  local_38 = param_4 - param_2;
  local_40 = (RefCount *)0x10;
  local_3c = param_5 + -0x4b;
  local_34 = param_5 + -0x38;
  QWidget::setGeometry(*(QRect **)(this + 0x94));
  pQVar1 = operator_new(0x18);
  QLabel::QLabel((QLabel *)pQVar1,this,0);
  local_40 = (RefCount *)0x20;
  local_3c = 0x8a;
  *(QRect **)(this + 0xa8) = pQVar1;
  local_38 = 0x1af;
  local_34 = 0xa3;
  QWidget::setGeometry(pQVar1);
  pQVar3 = *(QString **)(this + 0xa8);
  QString::QString((QString *)&local_40,"color: white;");
  QWidget::setStyleSheet(pQVar3);
  QString::~QString((QString *)&local_40);
  pQVar4 = *(QFont **)(this + 0xa8);
  QString::QString((QString *)local_50,"Alibaba PuHuiTi");
  QFont::QFont((QFont *)&local_40);
  QFont::setFamily((QString *)&local_40);
  QFont::setPixelSize((int)&local_40);
  QFont::setWeight((int)&local_40);
  QWidget::setFont(pQVar4);
  QFont::~QFont((QFont *)&local_40);
  QString::~QString((QString *)local_50);
  pQVar3 = *(QString **)(this + 0xa8);
  QCoreApplication::translate((char *)local_50,"TrMenu",&DAT_001a3e6b,0);
  QString::fromUtf8((QString *)&local_40,":XXXXX",-1);
  QString::append((QString *)local_50);
  QString::~QString((QString *)&local_40);
  QLabel::setText(pQVar3);
  QString::~QString((QString *)local_50);
  QWidget::show();
  this_00 = operator_new(0x18);
  QPlainTextEdit::QPlainTextEdit(this_00,(QWidget *)this);
  *(QPlainTextEdit **)(this + 0xa0) = this_00;
  QColor::QColor((QColor *)local_50,10);
  QColor::QColor((QColor *)&local_40,2);
  QPalette::QPalette(aQStack_58,(QColor *)local_50,(QColor *)&local_40);
  QWidget::setPalette((QPalette *)this_00);
  QPalette::~QPalette(aQStack_58);
  QWidget::setAutoFillBackground(SUB41(*(undefined4 *)(this + 0xa0),0));
  local_40 = (RefCount *)0x20;
  local_3c = 0xc2;
  local_38 = 0x1af;
  local_34 = 0x20b;
  QWidget::setGeometry(*(QRect **)(this + 0xa0));
  pQVar3 = *(QString **)(this + 0xa0);
  QString::QString((QString *)&local_40,"border: none");
  QWidget::setStyleSheet(pQVar3);
  QString::~QString((QString *)&local_40);
  QTextCharFormat::QTextCharFormat((QTextCharFormat *)aQStack_58);
  local_50[0] = (RefCount *)QString::fromLatin1_helper("#A19E9E",7);
  QColor::setNamedColor((QString *)&local_40);
  QString::~QString((QString *)local_50);
  QBrush::QBrush(aQStack_5c,(QString *)&local_40,1);
  QBrush::operator_cast_to_QVariant((QBrush *)local_50);
  QTextFormat::setProperty((int)aQStack_58,(QVariant *)0x821);
  QVariant::~QVariant((QVariant *)local_50);
  QBrush::~QBrush(aQStack_5c);
  QString::QString((QString *)local_50,"Alibaba PuHuiTi");
  QFont::QFont((QFont *)&local_40);
  QFont::setFamily((QString *)&local_40);
  QFont::setPixelSize((int)&local_40);
  QFont::setWeight((int)&local_40);
  QTextCharFormat::setFont((QFont *)aQStack_58);
  QFont::~QFont((QFont *)&local_40);
  QString::~QString((QString *)local_50);
  QPlainTextEdit::mergeCurrentCharFormat(*(QTextCharFormat **)(this + 0xa0));
  pQVar3 = *(QString **)(this + 0xa0);
  QString::QString((QString *)&local_40,
                   "1.XXXXXXXXXXXXXXXXXXXX\n2.XXXXXXXXXXXXXXXXXXXX\n3.XXXXXXXXXXXXXXXXXXXX\n4.XXXXXXXXXXXXXXXXXXXX\n5.XXXXXXXXXXXXXXXXXXXX\n6.XXXXXXXXXXXXXXXXXXXX\n7.XXXXXXXXXXXXXXXXXXXX\n"
                  );
  QPlainTextEdit::appendPlainText(pQVar3);
  QString::~QString((QString *)&local_40);
  QAbstractScrollArea::setHorizontalScrollBarPolicy(*(undefined4 *)(this + 0xa0),1);
  QAbstractScrollArea::setVerticalScrollBarPolicy(*(undefined4 *)(this + 0xa0),1);
  QPlainTextEdit::setWordWrapMode(*(undefined4 *)(this + 0xa0),4);
  iVar2 = QAbstractScrollArea::verticalScrollBar();
  if (iVar2 != 0) {
    iVar2 = QAbstractScrollArea::verticalScrollBar();
    QAbstractSlider::setSingleStep(iVar2);
  }
  QWidget::update();
  QWidget::raise();
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_58);
  return this;
}
