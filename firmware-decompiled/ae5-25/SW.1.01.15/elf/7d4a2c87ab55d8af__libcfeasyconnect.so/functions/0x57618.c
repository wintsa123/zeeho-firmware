// 功能：BaseDialog：初始化 CustomDialog。
// 名称：initCustomDialog
// 地址：0x57618
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseDialog::initCustomDialog() */

void __thiscall BaseDialog::initCustomDialog(BaseDialog *this)

{
  QLabel *pQVar1;
  BaseDialog *pBVar2;
  QString *pQVar3;
  undefined4 uVar4;
  QPixmap *pQVar5;
  QString aQStack_34 [4];
  undefined *local_30 [7];

  uVar4 = *(undefined4 *)(*(int *)(this + 4) + 8);
  pQVar1 = operator_new(0x18);
  QLabel::QLabel(pQVar1,uVar4,0);
  *(QLabel **)(this + 0x80) = pQVar1;
  *(undefined ***)(pQVar1 + 8) = &PTR__ActiveLable_000cbf20;
  *(undefined ***)pQVar1 = &PTR_metaObject_000cbe50;
  QWidget::setWindowFlags(pQVar1,*(uint *)(*(int *)(pQVar1 + 0x14) + 8) | 9);
  QWidget::setGeometry(*(int *)(this + 0x80),0xf2,200,0x220);
  local_30[0] = &DAT_00087730;
  QWidget::setStyleSheet(*(QString **)(this + 0x80));
  QString::~QString((QString *)local_30);
  pQVar1 = operator_new(0x18);
  QLabel::QLabel(pQVar1,*(undefined4 *)(this + 0x80),0);
  *(QLabel **)(this + 0x84) = pQVar1;
  pQVar1 = operator_new(0x18);
  QLabel::QLabel(pQVar1,*(undefined4 *)(this + 0x80),0);
  *(QLabel **)(this + 0x88) = pQVar1;
  pQVar1 = operator_new(0x18);
  QLabel::QLabel(pQVar1,*(undefined4 *)(this + 0x80),0);
  *(QLabel **)(this + 0x8c) = pQVar1;
  pQVar1 = operator_new(0x18);
  QLabel::QLabel(pQVar1,*(undefined4 *)(this + 0x80),0);
  *(QLabel **)(this + 0x90) = pQVar1;
  pQVar1 = operator_new(0x18);
  QLabel::QLabel(pQVar1,*(undefined4 *)(this + 0x80),0);
  *(QLabel **)(this + 0x94) = pQVar1;
  pQVar1 = operator_new(0x18);
  QLabel::QLabel(pQVar1,*(undefined4 *)(this + 0x80),0);
  *(QLabel **)(this + 0x98) = pQVar1;
  pQVar1 = operator_new(0x18);
  QLabel::QLabel(pQVar1,*(undefined4 *)(this + 0x80),0);
  *(QLabel **)(this + 0x9c) = pQVar1;
  pQVar1 = operator_new(0x18);
  QLabel::QLabel(pQVar1,*(undefined4 *)(this + 0x80),0);
  *(QLabel **)(this + 0xa0) = pQVar1;
  QWidget::setGeometry(*(int *)(this + 0x84),0,0,0x220);
  QWidget::setGeometry(*(int *)(this + 0x88),0xf7,0x2c,0x38);
  QWidget::setGeometry(*(int *)(this + 0x8c),0x3d,0x7c,0x1a6);
  QWidget::setGeometry(*(int *)(this + 0x90),0x1e,0xa8,0x1e4);
  QWidget::setGeometry(*(int *)(this + 0x94),0x1e,0xca,0x1e4);
  QWidget::setGeometry(*(int *)(this + 0x98),0x121,0xfb,0xac);
  QWidget::setGeometry(*(int *)(this + 0x9c),0x4d,0xfb,0xac);
  QWidget::setGeometry(*(int *)(this + 0xa0),0x4b,0x11b,0x18a);
  QLabel::setAlignment(*(undefined4 *)(this + 0x8c),0x84);
  QLabel::setAlignment(*(undefined4 *)(this + 0x90),0x84);
  QLabel::setAlignment(*(undefined4 *)(this + 0x94),0x84);
  QLabel::setAlignment(*(undefined4 *)(this + 0x98),0x84);
  QLabel::setAlignment(*(undefined4 *)(this + 0x9c),0x84);
  QLabel::setAlignment(*(undefined4 *)(this + 0xa0),0x84);
  local_30[0] = &DAT_0008758c;
  QWidget::setStyleSheet(*(QString **)(this + 0x8c));
  QString::~QString((QString *)local_30);
  local_30[0] = &DAT_000875d0;
  QWidget::setStyleSheet(*(QString **)(this + 0x90));
  QString::~QString((QString *)local_30);
  local_30[0] = &DAT_00087614;
  QWidget::setStyleSheet(*(QString **)(this + 0x94));
  QString::~QString((QString *)local_30);
  local_30[0] = &DAT_00087658;
  QWidget::setStyleSheet(*(QString **)(this + 0x98));
  QString::~QString((QString *)local_30);
  local_30[0] = &DAT_000876a0;
  QWidget::setStyleSheet(*(QString **)(this + 0x9c));
  QString::~QString((QString *)local_30);
  local_30[0] = &DAT_000876e8;
  QWidget::setStyleSheet(*(QString **)(this + 0xa0));
  pBVar2 = this + 0x2c;
  QString::~QString((QString *)local_30);
  QFont::setPointSize((int)pBVar2);
  QWidget::setFont(*(QFont **)(this + 0x8c));
  QFont::setPointSize((int)pBVar2);
  QWidget::setFont(*(QFont **)(this + 0x90));
  QWidget::setFont(*(QFont **)(this + 0x94));
  QFont::setPointSize((int)pBVar2);
  QWidget::setFont(*(QFont **)(this + 0x98));
  QWidget::setFont(*(QFont **)(this + 0x9c));
  QWidget::setFont(*(QFont **)(this + 0xa0));
  pQVar5 = *(QPixmap **)(this + 0x84);
  QString::QString(aQStack_34,&DAT_00086e42);
  QPixmap::QPixmap((QPixmap *)local_30,aQStack_34,0);
  QLabel::setPixmap(pQVar5);
  QPixmap::~QPixmap((QPixmap *)local_30);
  QString::~QString(aQStack_34);
  pQVar5 = *(QPixmap **)(this + 0x88);
  QString::QString(aQStack_34,&DAT_00086e77);
  QPixmap::QPixmap((QPixmap *)local_30,aQStack_34,0);
  QLabel::setPixmap(pQVar5);
  QPixmap::~QPixmap((QPixmap *)local_30);
  QString::~QString(aQStack_34);
  pQVar3 = *(QString **)(this + 0x8c);
  QCoreApplication::translate((char *)local_30,"TrMenu",&DAT_00086ea6,0);
  QLabel::setText(pQVar3);
  QString::~QString((QString *)local_30);
  pQVar3 = *(QString **)(this + 0x90);
  QCoreApplication::translate((char *)local_30,"TrMenu",&DAT_00086ec6,0);
  QLabel::setText(pQVar3);
  QString::~QString((QString *)local_30);
  pQVar3 = *(QString **)(this + 0x94);
  QCoreApplication::translate((char *)local_30,"TrMenu",&LAB_00086efc,0);
  QLabel::setText(pQVar3);
  QString::~QString((QString *)local_30);
  pQVar3 = *(QString **)(this + 0x98);
  QCoreApplication::translate((char *)local_30,"TrMenu",(char *)((int)&DAT_00086f14 + 1),0);
  QLabel::setText(pQVar3);
  QString::~QString((QString *)local_30);
  pQVar3 = *(QString **)(this + 0x9c);
  QCoreApplication::translate((char *)local_30,"TrMenu",&DAT_0008613f,0);
  QLabel::setText(pQVar3);
  QString::~QString((QString *)local_30);
  pQVar3 = *(QString **)(this + 0xa0);
  QCoreApplication::translate((char *)local_30,"TrMenu",(char *)((int)&DAT_00086f2c + 2),0);
  QLabel::setText(pQVar3);
  QString::~QString((QString *)local_30);
  QWidget::hide();
  QWidget::raise();
  return;
}
