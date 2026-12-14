// 功能：Ui_SetupVersionForm::setupUi：构建版本/GPL 信息界面，使用 :/images/01_bg.jpg 背景、返回按钮及透明样式 QTextBrowser，1024x600 布局。
// 名称：setupUi
// 地址：0x8919c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_SetupVersionForm::setupUi(QWidget*) */

void __thiscall Ui_SetupVersionForm::setupUi(Ui_SetupVersionForm *this,QWidget *param_1)

{
  QHBoxLayout *pQVar1;
  SpBackgroundImage *this_00;
  QVBoxLayout *this_01;
  SpHorStrButton *this_02;
  undefined4 *puVar2;
  int *piVar3;
  QTextBrowser *this_03;
  int iVar4;
  QPixmap *pQVar5;
  QString *pQVar6;
  QString aQStack_44 [4];
  QString aQStack_40 [8];
  undefined1 *local_38;
  undefined4 uStack_34;

  QObject::objectName();
  iVar4 = *(int *)((int)local_38 + 4);
  QString::~QString((QString *)&local_38);
  if (iVar4 == 0) {
    local_38 = setupUi(QWidget*)::{lambda()#1}::operator()()::qstring_literal;
    QObject::setObjectName((QString *)param_1);
    QString::~QString((QString *)&local_38);
  }
  local_38 = (undefined1 *)0x384;
  uStack_34 = 600;
  QWidget::resize((QSize *)param_1);
  pQVar1 = operator_new(0x10);
  QHBoxLayout::QHBoxLayout(pQVar1,param_1);
  *(QHBoxLayout **)this = pQVar1;
  QBoxLayout::setSpacing((int)pQVar1);
  local_38 = setupUi(QWidget*)::{lambda()#2}::operator()()::qstring_literal;
  QObject::setObjectName(*(QString **)this);
  QString::~QString((QString *)&local_38);
  QLayout::setContentsMargins(*(int *)this,0,0,0);
  this_00 = operator_new(0x34);
  SpBackgroundImage::SpBackgroundImage(this_00,param_1);
  *(SpBackgroundImage **)(this + 4) = this_00;
  local_38 = setupUi(QWidget*)::{lambda()#3}::operator()()::qstring_literal;
  QObject::setObjectName((QString *)this_00);
  QString::~QString((QString *)&local_38);
  pQVar5 = *(QPixmap **)(this + 4);
  QString::fromUtf8(aQStack_40,":/images/01_bg.jpg",-1);
  QPixmap::QPixmap((QPixmap *)&local_38,aQStack_40,0);
  SpBackgroundImage::setPixmap(pQVar5);
  QPixmap::~QPixmap((QPixmap *)&local_38);
  QString::~QString(aQStack_40);
  this_01 = operator_new(0x10);
  QVBoxLayout::QVBoxLayout(this_01,*(QWidget **)(this + 4));
  *(QVBoxLayout **)(this + 8) = this_01;
  QBoxLayout::setSpacing((int)this_01);
  local_38 = setupUi(QWidget*)::{lambda()#4}::operator()()::qstring_literal;
  QObject::setObjectName(*(QString **)(this + 8));
  QString::~QString((QString *)&local_38);
  QLayout::setContentsMargins(*(int *)(this + 8),0x1f,0x25,0);
  pQVar1 = operator_new(0x10);
  QHBoxLayout::QHBoxLayout(pQVar1);
  *(QHBoxLayout **)(this + 0xc) = pQVar1;
  QBoxLayout::setSpacing((int)pQVar1);
  local_38 = setupUi(QWidget*)::{lambda()#5}::operator()()::qstring_literal;
  QObject::setObjectName(*(QString **)(this + 0xc));
  QString::~QString((QString *)&local_38);
  this_02 = operator_new(0x7c);
  SpHorStrButton::SpHorStrButton(this_02,*(QWidget **)(this + 4));
  *(SpHorStrButton **)(this + 0x10) = this_02;
  local_38 = setupUi(QWidget*)::{lambda()#6}::operator()()::qstring_literal;
  QObject::setObjectName((QString *)this_02);
  QString::~QString((QString *)&local_38);
  QWidget::setMinimumSize(*(int *)(this + 0x10),0x96);
  QFont::QFont((QFont *)aQStack_40);
  QFont::setPointSize((int)aQStack_40);
  QWidget::setFont(*(QFont **)(this + 0x10));
  local_38 = (undefined1 *)0x0;
  SpHorStrButton::setStringPosition(*(StrPosition **)(this + 0x10));
  pQVar5 = *(QPixmap **)(this + 0x10);
  QString::fromUtf8(aQStack_44,":/images/05_prev_n.png",-1);
  QPixmap::QPixmap((QPixmap *)&local_38,aQStack_44,0);
  SpHorStrButton::setNormalPixmap(pQVar5);
  QPixmap::~QPixmap((QPixmap *)&local_38);
  QString::~QString(aQStack_44);
  pQVar5 = *(QPixmap **)(this + 0x10);
  QString::fromUtf8(aQStack_44,":/images/05_prev_d.png",-1);
  QPixmap::QPixmap((QPixmap *)&local_38,aQStack_44,0);
  SpHorStrButton::setPressPixmap(pQVar5);
  QPixmap::~QPixmap((QPixmap *)&local_38);
  QString::~QString(aQStack_44);
  pQVar5 = *(QPixmap **)(this + 0x10);
  QString::fromUtf8(aQStack_44,":/images/05_prev_g.png",-1);
  QPixmap::QPixmap((QPixmap *)&local_38,aQStack_44,0);
  SpHorStrButton::setDisablePixmap(pQVar5);
  QPixmap::~QPixmap((QPixmap *)&local_38);
  QString::~QString(aQStack_44);
  QBoxLayout::addWidget(*(undefined4 *)(this + 0xc),*(undefined4 *)(this + 0x10),0);
  puVar2 = operator_new(0x24);
  *puVar2 = QMetaType::registerNormalizedType;
  puVar2[1] = 0;
  puVar2[2] = 0x28;
  puVar2[3] = 0x14;
  puVar2[4] = &DAT_00170000;
  QSizePolicy::setControlType(puVar2 + 4,1);
  piVar3 = *(int **)(this + 0xc);
  puVar2[7] = 0xffffffff;
  puVar2[8] = 0xffffffff;
  puVar2[5] = 0;
  puVar2[6] = 0;
  iVar4 = *piVar3;
  *(undefined4 **)(this + 0x14) = puVar2;
  (**(code **)(iVar4 + 0x38))(piVar3,puVar2);
  QBoxLayout::addLayout(*(QLayout **)(this + 8),*(int *)(this + 0xc));
  this_03 = operator_new(0x18);
  QTextBrowser::QTextBrowser(this_03,*(QWidget **)(this + 4));
  *(QTextBrowser **)(this + 0x18) = this_03;
  local_38 = setupUi(QWidget*)::{lambda()#7}::operator()()::qstring_literal;
  QObject::setObjectName((QString *)this_03);
  QString::~QString((QString *)&local_38);
  pQVar6 = *(QString **)(this + 0x18);
  local_38 = (undefined1 *)
             QString::fromLatin1_helper
                       ("QTextBrowser\n{\n\tbackground-color:transparent;\n\tcolor:white;\n\tborder:null;\n\tfont-size:30px;\n}\n\nQScrollBar:vertical\n{\n\twidth:24px; \n\tbackground:rgba(0,0,0,0%);\n\tmargin:0px,0px,0px,0px;\n\tpadding-right:16px;\n\tpadding-top:9px;\n\tpadding-bottom:9px;\n}\n                       \nQScrollBar::handle:vertical\n{\n\twidth:8px;\n\tbackground:rgba(100,100,100,35%);\n\tborder-radius:4px;\n\tmin-height:20;\n} \n\nQScrollBar::add-line:vertical,QScrollBar::sub-line:vertical\n{\n\theight:9px;\n\twidth:8px;\n\tbackground:rgba(0,0,0,0%);\n}\n                        \nQScrollBar::add-page:vertical,QScrollBar::sub-page:vertical\n{\n\tbackground:rgba(0,0,0,0%);\n\tborder-radius:4px;\n}"
                        ,0x27f);
  QWidget::setStyleSheet(pQVar6);
  QString::~QString((QString *)&local_38);
  QBoxLayout::addWidget(*(undefined4 *)(this + 8),*(undefined4 *)(this + 0x18),0);
  QBoxLayout::addWidget(*(undefined4 *)this,*(undefined4 *)(this + 4),0);
  retranslateUi((QWidget *)this);
  QMetaObject::connectSlotsByName((QObject *)param_1);
  QFont::~QFont((QFont *)aQStack_40);
  return;
}
