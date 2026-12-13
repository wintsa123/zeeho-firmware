// 功能：构造 TitleLayout 对象。
// 名称：TitleLayout
// 地址：0xa25ec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TitleLayout::TitleLayout(QWidget*) */

TitleLayout * __thiscall TitleLayout::TitleLayout(TitleLayout *this,QWidget *param_1)

{
  SpHorStrButton *this_00;
  QFont *pQVar1;
  QSpacerItem *pQVar2;
  QString *pQVar3;
  QPixmap *pQVar4;
  undefined4 uVar5;
  QString aQStack_44 [4];
  QFont aQStack_40 [8];
  undefined *local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;

  QHBoxLayout::QHBoxLayout((QHBoxLayout *)this);
  *(undefined ***)this = &PTR_metaObject_0018a9f4;
  *(undefined ***)(this + 8) = &PTR__TitleLayout_0018aa74;
  local_38 = (undefined *)0x5;
  uStack_34 = 0x19;
  local_30 = 0x19;
  local_2c = 0xc;
  QLayout::setContentsMargins((QMargins *)this);
  this_00 = operator_new(0x7c);
  SpHorStrButton::SpHorStrButton(this_00,param_1);
  *(SpHorStrButton **)(this + 0x10) = this_00;
  QWidget::setMinimumSize((int)this_00,100);
  QWidget::setMaximumSize(*(int *)(this + 0x10),0xa0);
  QFont::QFont(aQStack_40);
  QFont::setPointSize((int)aQStack_40);
  QWidget::setFont(*(QFont **)(this + 0x10));
  local_38 = (undefined *)0x0;
  SpHorStrButton::setStringPosition(*(StrPosition **)(this + 0x10));
  pQVar4 = *(QPixmap **)(this + 0x10);
  QString::fromUtf8(aQStack_44,":/images/05_prev_n.png",-1);
  QPixmap::QPixmap((QPixmap *)&local_38,aQStack_44,0);
  SpHorStrButton::setNormalPixmap(pQVar4);
  QPixmap::~QPixmap((QPixmap *)&local_38);
  QString::~QString(aQStack_44);
  pQVar4 = *(QPixmap **)(this + 0x10);
  QString::fromUtf8(aQStack_44,":/images/05_prev_d.png",-1);
  QPixmap::QPixmap((QPixmap *)&local_38,aQStack_44,0);
  SpHorStrButton::setPressPixmap(pQVar4);
  QPixmap::~QPixmap((QPixmap *)&local_38);
  QString::~QString(aQStack_44);
  pQVar4 = *(QPixmap **)(this + 0x10);
  QString::fromUtf8(aQStack_44,":/images/05_prev_g.png",-1);
  QPixmap::QPixmap((QPixmap *)&local_38,aQStack_44,0);
  SpHorStrButton::setDisablePixmap(pQVar4);
  QPixmap::~QPixmap((QPixmap *)&local_38);
  QString::~QString(aQStack_44);
  pQVar3 = *(QString **)(this + 0x10);
  uVar5 = 0xffffffff;
  QMetaObject::tr((char *)&local_38,(char *)&staticMetaObject,0xaf71e);
  SpHorStrButton::setDisplayString(pQVar3);
  QString::~QString((QString *)&local_38);
  QBoxLayout::addWidget(this,*(undefined4 *)(this + 0x10),0,0,uVar5);
  pQVar1 = operator_new(0x18);
  QLabel::QLabel((QLabel *)pQVar1,param_1,0);
  *(QFont **)(this + 0x14) = pQVar1;
  QWidget::setFont(pQVar1);
  local_38 = &DAT_000b5780;
  QWidget::setStyleSheet(*(QString **)(this + 0x14));
  QString::~QString((QString *)&local_38);
  QLabel::setAlignment(*(undefined4 *)(this + 0x14),0x84);
  QBoxLayout::addWidget(this,*(undefined4 *)(this + 0x14),0);
  pQVar2 = operator_new(0x24);
  QSpacerItem::QSpacerItem(pQVar2,0x78,0x14,4,1);
  *(QSpacerItem **)(this + 0x18) = pQVar2;
  QBoxLayout::addItem((QLayoutItem *)this);
  QFont::~QFont(aQStack_40);
  return this;
}
