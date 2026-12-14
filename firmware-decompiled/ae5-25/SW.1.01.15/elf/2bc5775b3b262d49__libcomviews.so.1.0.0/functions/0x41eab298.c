// 功能：构建 EasyConnect 二维码 URL 界面：712x392 窗口，含 5 个 QLabel（其中 3 个设置图片）并设几何/字体。
// 名称：setupUi
// 地址：0x41eab298
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_ecQrCodeUrlForm_6AQ2::setupUi(QWidget*) */

void __thiscall Ui_ecQrCodeUrlForm_6AQ2::setupUi(Ui_ecQrCodeUrlForm_6AQ2 *this,QWidget *param_1)

{
  QString *pQVar1;
  int iVar2;
  QPixmap *pQVar3;
  QString aQStack_44 [4];
  QString aQStack_40 [8];
  undefined1 *local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  QObject::objectName();
  iVar2 = *(int *)((int)local_38 + 4);
  QString::~QString((QString *)&local_38);
  if (iVar2 == 0) {
    local_38 = setupUi(QWidget*)::{lambda()#1}::operator()()::qstring_literal;
    QObject::setObjectName((QString *)param_1);
    QString::~QString((QString *)&local_38);
  }
  local_38 = (undefined1 *)0x2c8;
  uStack_34 = 0x188;
  QWidget::resize((QSize *)param_1);
  pQVar1 = operator_new(0x18);
  QLabel::QLabel((QLabel *)pQVar1,param_1,0);
  *(QString **)this = pQVar1;
  local_38 = setupUi(QWidget*)::{lambda()#2}::operator()()::qstring_literal;
  QObject::setObjectName(pQVar1);
  QString::~QString((QString *)&local_38);
  local_30 = 0x2c7;
  uStack_2c = 0x187;
  local_38 = (undefined1 *)0x0;
  uStack_34 = 0;
  QWidget::setGeometry(*(QRect **)this);
  pQVar3 = *(QPixmap **)this;
  QString::fromUtf8(aQStack_40,&DAT_41eb35c9,-1);
  QPixmap::QPixmap((QPixmap *)&local_38,aQStack_40,0,0);
  QLabel::setPixmap(pQVar3);
  QPixmap::~QPixmap((QPixmap *)&local_38);
  QString::~QString(aQStack_40);
  pQVar1 = operator_new(0x18);
  QLabel::QLabel((QLabel *)pQVar1,param_1,0);
  *(QString **)(this + 4) = pQVar1;
  local_38 = setupUi(QWidget*)::{lambda()#3}::operator()()::qstring_literal;
  QObject::setObjectName(pQVar1);
  QString::~QString((QString *)&local_38);
  local_38 = (undefined1 *)0x128;
  uStack_34 = 0x45;
  local_30 = 0x19f;
  uStack_2c = 0xbc;
  QWidget::setGeometry(*(QRect **)(this + 4));
  pQVar3 = *(QPixmap **)(this + 4);
  QString::fromUtf8(aQStack_40,&DAT_41eb35c9,-1);
  QPixmap::QPixmap((QPixmap *)&local_38,aQStack_40,0);
  QLabel::setPixmap(pQVar3);
  QPixmap::~QPixmap((QPixmap *)&local_38);
  QString::~QString(aQStack_40);
  pQVar1 = operator_new(0x18);
  QLabel::QLabel((QLabel *)pQVar1,param_1,0);
  *(QString **)(this + 8) = pQVar1;
  local_38 = setupUi(QWidget*)::{lambda()#4}::operator()()::qstring_literal;
  QObject::setObjectName(pQVar1);
  QString::~QString((QString *)&local_38);
  local_38 = (undefined1 *)0x84;
  uStack_34 = 0xed;
  local_30 = 0x243;
  uStack_2c = 300;
  QWidget::setGeometry(*(QRect **)(this + 8));
  QFont::QFont((QFont *)aQStack_40);
  QFont::setPointSize((int)aQStack_40);
  QWidget::setFont(*(QFont **)(this + 8));
  QLabel::setAlignment(*(undefined4 *)(this + 8),0x84);
  pQVar1 = operator_new(0x18);
  QLabel::QLabel((QLabel *)pQVar1,param_1,0);
  *(QString **)(this + 0xc) = pQVar1;
  local_38 = setupUi(QWidget*)::{lambda()#5}::operator()()::qstring_literal;
  QObject::setObjectName(pQVar1);
  QString::~QString((QString *)&local_38);
  local_38 = (undefined1 *)0xe6;
  uStack_34 = 0x131;
  local_30 = 0x1e1;
  uStack_2c = 0x150;
  QWidget::setGeometry(*(QRect **)(this + 0xc));
  QWidget::setFont(*(QFont **)(this + 0xc));
  QLabel::setAlignment(*(undefined4 *)(this + 0xc),0x84);
  pQVar1 = operator_new(0x18);
  QLabel::QLabel((QLabel *)pQVar1,param_1,0);
  *(QString **)(this + 0x10) = pQVar1;
  local_38 = setupUi(QWidget*)::{lambda()#6}::operator()()::qstring_literal;
  QObject::setObjectName(pQVar1);
  QString::~QString((QString *)&local_38);
  local_38 = (undefined1 *)0x114;
  uStack_34 = 0x31;
  local_30 = 0x1b3;
  uStack_2c = 0xd0;
  QWidget::setGeometry(*(QRect **)(this + 0x10));
  pQVar3 = *(QPixmap **)(this + 0x10);
  QString::fromUtf8(aQStack_44,&DAT_41eb35c9,-1);
  QPixmap::QPixmap((QPixmap *)&local_38,aQStack_44,0);
  QLabel::setPixmap(pQVar3);
  QPixmap::~QPixmap((QPixmap *)&local_38);
  QString::~QString(aQStack_44);
  QWidget::raise();
  QWidget::raise();
  QWidget::raise();
  QWidget::raise();
  QWidget::raise();
  retranslateUi(this,param_1);
  QMetaObject::connectSlotsByName((QObject *)param_1);
  QFont::~QFont((QFont *)aQStack_40);
  return;
}
