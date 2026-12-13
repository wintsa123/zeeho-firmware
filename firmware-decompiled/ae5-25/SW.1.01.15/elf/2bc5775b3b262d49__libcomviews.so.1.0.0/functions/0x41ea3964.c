// 功能：构造 TopDialog 对象。
// 名称：TopDialog
// 地址：0x41ea3964
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TopDialog::TopDialog(QRect, QString, TopDialog::BtnFlag, QWidget*) */

TopDialog * __thiscall
TopDialog::TopDialog
          (TopDialog *this,int param_2,int param_3,int param_4,int param_5,int *param_6,int param_7,
          undefined4 param_8)

{
  SpMaskBackground *pSVar1;
  QSpacerItem *pQVar2;
  SpIconButton *pSVar3;
  QLabel *pQVar4;
  QHBoxLayout *this_00;
  int iVar5;
  QPixmap *pQVar6;
  QColor *pQVar7;
  Connection aCStack_60 [4];
  Connection aCStack_5c [4];
  Connection aCStack_58 [4];
  QString aQStack_54 [4];
  int local_50 [7];

  QWidget::QWidget((QWidget *)this,param_8,0);
  *(undefined ***)this = &PTR_metaObject_41f05398;
  *(undefined ***)(this + 8) = &PTR__TopDialog_41f05468;
  pSVar1 = operator_new(0x38);
  SpMaskBackground::SpMaskBackground(pSVar1,(QWidget *)this);
  *(SpMaskBackground **)(this + 0x28) = pSVar1;
  iVar5 = (param_4 - param_2) + 1;
  local_50[0] = 0;
  local_50[1] = 0;
  QWidget::move(pSVar1);
  QWidget::setMinimumSize(*(int *)(this + 0x28),iVar5);
  pQVar7 = *(QColor **)(this + 0x28);
  QColor::setRgb((int)local_50,0,0,0);
  SpMaskBackground::setPainterColor(pQVar7);
  pSVar1 = operator_new(0x38);
  SpMaskBackground::SpMaskBackground(pSVar1,(QWidget *)this);
  *(SpMaskBackground **)(this + 0x24) = pSVar1;
  local_50[0] = iVar5 / 0x32;
  local_50[1] = 0;
  QWidget::move(pSVar1);
  QWidget::setMinimumSize(*(int *)(this + 0x24),iVar5 - iVar5 / 0x19);
  QWidget::setMaximumWidth(*(int *)(this + 0x24));
  pQVar7 = *(QColor **)(this + 0x24);
  QColor::setRgb((int)local_50,0xbe,0xbe,0xbe);
  SpMaskBackground::setPainterColor(pQVar7);
  local_50[0] = __aeabi_idiv(iVar5,0x5a);
  SpMaskBackground::setRoundX(*(int **)(this + 0x24));
  local_50[0] = __aeabi_idiv((param_5 - param_3) + 1,0x3c);
  SpMaskBackground::setRoundY(*(int **)(this + 0x24));
  pQVar2 = operator_new(0x24);
  QSpacerItem::QSpacerItem(pQVar2,0x1e,0x14,1,7);
  *(QSpacerItem **)(this + 0x2c) = pQVar2;
  pQVar2 = operator_new(0x24);
  QSpacerItem::QSpacerItem(pQVar2,0x1e,0x14,1,7);
  *(QSpacerItem **)(this + 0x30) = pQVar2;
  pQVar2 = operator_new(0x24);
  QSpacerItem::QSpacerItem(pQVar2,0x1e,0x14,1,7);
  *(QSpacerItem **)(this + 0x34) = pQVar2;
  pQVar2 = operator_new(0x24);
  QSpacerItem::QSpacerItem(pQVar2,0x1e,0x14,1,7);
  *(QSpacerItem **)(this + 0x38) = pQVar2;
  pSVar3 = operator_new(0xc0);
  SpIconButton::SpIconButton(pSVar3,*(QWidget **)(this + 0x24));
  *(SpIconButton **)(this + 0x18) = pSVar3;
  local_50[0] = 1;
  SpIconButton::setShowMode((ShowMode *)pSVar3);
  local_50[0] = 2;
  SpIconButton::setDisableMode(*(DisableMode **)(this + 0x18));
  pQVar6 = *(QPixmap **)(this + 0x18);
  QString::fromUtf8(aQStack_54,":/image/07_yes_small_btn_n.png",-1);
  QPixmap::QPixmap((QPixmap *)local_50,aQStack_54,0);
  SpIconButton::setNormalImage(pQVar6);
  QPixmap::~QPixmap((QPixmap *)local_50);
  QString::~QString(aQStack_54);
  pQVar6 = *(QPixmap **)(this + 0x18);
  QString::fromUtf8(aQStack_54,":/image/07_yes_small_btn_d.png",-1);
  QPixmap::QPixmap((QPixmap *)local_50,aQStack_54,0);
  SpIconButton::setPressImage(pQVar6);
  QPixmap::~QPixmap((QPixmap *)local_50);
  QString::~QString(aQStack_54);
  pQVar6 = *(QPixmap **)(this + 0x18);
  QString::fromUtf8(aQStack_54,":/image/07_yes_small_btn_n.png",-1);
  QPixmap::QPixmap((QPixmap *)local_50,aQStack_54,0);
  SpIconButton::setDisableImage(pQVar6);
  QPixmap::~QPixmap((QPixmap *)local_50);
  QString::~QString(aQStack_54);
  local_50[0] = 100;
  SpIconButton::setDisableAlpha(*(int **)(this + 0x18));
  pSVar3 = operator_new(0xc0);
  SpIconButton::SpIconButton(pSVar3,*(QWidget **)(this + 0x24));
  *(SpIconButton **)(this + 0x1c) = pSVar3;
  local_50[0] = 1;
  SpIconButton::setShowMode((ShowMode *)pSVar3);
  local_50[0] = 2;
  SpIconButton::setDisableMode(*(DisableMode **)(this + 0x1c));
  pQVar6 = *(QPixmap **)(this + 0x1c);
  QString::fromUtf8(aQStack_54,":/image/07_no_small_btn_n.png",-1);
  QPixmap::QPixmap((QPixmap *)local_50,aQStack_54,0);
  SpIconButton::setNormalImage(pQVar6);
  QPixmap::~QPixmap((QPixmap *)local_50);
  QString::~QString(aQStack_54);
  pQVar6 = *(QPixmap **)(this + 0x1c);
  QString::fromUtf8(aQStack_54,":/image/07_no_small_btn_d.png",-1);
  QPixmap::QPixmap((QPixmap *)local_50,aQStack_54,0);
  SpIconButton::setPressImage(pQVar6);
  QPixmap::~QPixmap((QPixmap *)local_50);
  QString::~QString(aQStack_54);
  pQVar6 = *(QPixmap **)(this + 0x1c);
  QString::fromUtf8(aQStack_54,":/image/07_no_small_btn_n.png",-1);
  QPixmap::QPixmap((QPixmap *)local_50,aQStack_54,0);
  SpIconButton::setDisableImage(pQVar6);
  QPixmap::~QPixmap((QPixmap *)local_50);
  QString::~QString(aQStack_54);
  local_50[0] = 100;
  SpIconButton::setDisableAlpha(*(int **)(this + 0x1c));
  pQVar4 = operator_new(0x18);
  QLabel::QLabel(pQVar4,*(undefined4 *)(this + 0x24),0);
  *(QLabel **)(this + 0x20) = pQVar4;
  QLabel::setAlignment(pQVar4,0x84);
  QLabel::setWordWrap(SUB41(*(undefined4 *)(this + 0x20),0));
  QFont::QFont((QFont *)local_50);
  QFont::setPointSize((int)local_50);
  QWidget::setFont(*(QFont **)(this + 0x20));
  this_00 = operator_new(0x10);
  QHBoxLayout::QHBoxLayout(this_00,*(QWidget **)(this + 0x24));
  QBoxLayout::addItem((QLayoutItem *)this_00);
  QBoxLayout::addWidget(this_00,*(undefined4 *)(this + 0x20),0);
  (**(code **)(*(int *)this_00 + 0x38))(this_00,*(undefined4 *)(this + 0x30));
  QBoxLayout::addWidget(this_00,*(undefined4 *)(this + 0x18),0);
  (**(code **)(*(int *)this_00 + 0x38))(this_00,*(undefined4 *)(this + 0x34));
  QBoxLayout::addWidget(this_00,*(undefined4 *)(this + 0x1c),0);
  (**(code **)(*(int *)this_00 + 0x38))(this_00,*(undefined4 *)(this + 0x38));
  QObject::connect(aCStack_60,*(undefined4 *)(this + 0x18),"2btnReleased(QString)",this,
                   "1okClickedSlot()",0);
  QMetaObject::Connection::~Connection(aCStack_60);
  QObject::connect(aCStack_5c,*(undefined4 *)(this + 0x1c),"2btnReleased(QString)",this,
                   "1cancelClickedSlot()",0);
  QMetaObject::Connection::~Connection(aCStack_5c);
  QObject::connect(aCStack_58,*(undefined4 *)(this + 0x24),"2pressMask(QPoint)",this,
                   "1dialogClickedSlot()",0);
  QMetaObject::Connection::~Connection(aCStack_58);
  QObject::connect((Connection *)aQStack_54,*(undefined4 *)(this + 0x28),"2pressMask(QPoint)",this,
                   "1backgroundClickedSlot()",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_54);
  QWidget::setGeometry(this);
  if (*(int *)(*param_6 + 4) != 0) {
    QLabel::setText(*(QString **)(this + 0x20));
  }
  if (-1 < param_7 << 0x1f) {
    QWidget::hide();
    QSpacerItem::changeSize(*(undefined4 *)(this + 0x30),0,0,1,1);
  }
  if (-1 < param_7 << 0x1e) {
    QWidget::hide();
    QSpacerItem::changeSize(*(undefined4 *)(this + 0x34),0,0,1,1);
  }
  QFont::~QFont((QFont *)local_50);
  return this;
}
