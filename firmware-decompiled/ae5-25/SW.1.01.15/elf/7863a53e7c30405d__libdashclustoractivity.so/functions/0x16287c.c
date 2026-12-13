// 功能：功能未能确认；可见对 QWidget::QWidget、QLabel::QLabel 的调用。
// 名称：Init
// 地址：0x16287c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDeviceWidget::Init() */

void __thiscall BaseDeviceWidget::Init(BaseDeviceWidget *this)

{
  QWidget *pQVar1;
  QLabel *pQVar2;
  QHBoxLayout *this_00;
  undefined4 *puVar3;
  int iVar4;
  QString *pQVar5;
  QFont *pQVar6;
  undefined2 uVar8;
  undefined4 uVar7;
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  QString aQStack_3c [4];
  undefined4 local_38;
  int local_34;
  int iStack_30;
  int local_2c;

  *(int *)(this + 0x74) =
       *(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10);
  *(undefined4 *)(this + 0x6c) = 0x10;
  *(undefined4 *)(this + 0x70) = 0x3e;
  *(undefined4 *)(this + 0x78) = 0x75;
  pQVar1 = operator_new(0x18);
  QWidget::QWidget(pQVar1,this,0);
  *(QWidget **)(this + 0x94) = pQVar1;
  pQVar2 = operator_new(0x18);
  QLabel::QLabel(pQVar2,0);
  *(QLabel **)(this + 0x98) = pQVar2;
  pQVar2 = operator_new(0x18);
  QLabel::QLabel(pQVar2,0);
  *(QLabel **)(this + 0x9c) = pQVar2;
  this_00 = operator_new(0x10);
  QHBoxLayout::QHBoxLayout(this_00);
  QBoxLayout::addWidget(this_00,*(undefined4 *)(this + 0x98),0,0);
  QBoxLayout::addWidget(this_00,*(undefined4 *)(this + 0x9c),0,0);
  pQVar5 = *(QString **)(this + 0x9c);
  QString::QString(aQStack_4c,"font: %1px \"%2\";color: %3;");
  uVar8 = 0;
  QString::arg(aQStack_48,aQStack_4c,0x14,0,0,10,0x20);
  QString::QString(aQStack_44,"Alibaba PuHuiTi");
  uVar7 = CONCAT22(uVar8,0x20);
  QString::arg(aQStack_40,aQStack_48,aQStack_44,0,uVar7);
  uVar8 = (undefined2)((uint)uVar7 >> 0x10);
  QString::QString(aQStack_3c,"#FFFFFF");
  QString::arg((QString *)&local_38,aQStack_40,aQStack_3c,0,CONCAT22(uVar8,0x20));
  QWidget::setStyleSheet(pQVar5);
  QString::~QString((QString *)&local_38);
  QString::~QString(aQStack_3c);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  pQVar5 = *(QString **)(this + 0x98);
  QString::QString(aQStack_4c,"font: %1px \"%2\";color: %3;");
  uVar8 = 0;
  QString::arg(aQStack_48,aQStack_4c,0x14,0,0,10,0x20);
  QString::QString(aQStack_44,"Alibaba PuHuiTi");
  uVar7 = CONCAT22(uVar8,0x20);
  QString::arg(aQStack_40,aQStack_48,aQStack_44,0,uVar7);
  uVar8 = (undefined2)((uint)uVar7 >> 0x10);
  QString::QString(aQStack_3c,"#FFFFFF");
  QString::arg((QString *)&local_38,aQStack_40,aQStack_3c,0,CONCAT22(uVar8,0x20));
  QWidget::setStyleSheet(pQVar5);
  QString::~QString((QString *)&local_38);
  QString::~QString(aQStack_3c);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  pQVar6 = *(QFont **)(this + 0x98);
  QString::QString(aQStack_3c,"Alibaba PuHuiTi");
  MakeFont((QString *)&local_38,aQStack_3c,0x14,0x41);
  QWidget::setFont(pQVar6);
  QFont::~QFont((QFont *)&local_38);
  QString::~QString(aQStack_3c);
  pQVar6 = *(QFont **)(this + 0x9c);
  QString::QString(aQStack_3c,"Alibaba PuHuiTi");
  MakeFont((QString *)&local_38,aQStack_3c,0x14,0x41);
  QWidget::setFont(pQVar6);
  QFont::~QFont((QFont *)&local_38);
  QString::~QString(aQStack_3c);
  pQVar5 = *(QString **)(this + 0x98);
  QCoreApplication::translate((char *)&local_38,"TrMenu",&DAT_0019b967,0);
  QLabel::setText(pQVar5);
  QString::~QString((QString *)&local_38);
  pQVar5 = *(QString **)(this + 0x9c);
  uVar7 = 0xffffffff;
  QCoreApplication::translate((char *)&local_38,"TrMenu",&DAT_0019b9ea,0);
  QLabel::setText(pQVar5);
  QString::~QString((QString *)&local_38);
  puVar3 = operator_new(0x24);
  *puVar3 = QMetaType::registerNormalizedType;
  puVar3[1] = 0;
  puVar3[2] = 100;
  puVar3[3] = 0x14;
  puVar3[4] = 0x170000;
  QSizePolicy::setControlType(puVar3 + 4,1,0x170000,0,uVar7);
  puVar3[7] = 0xffffffff;
  puVar3[8] = 0xffffffff;
  puVar3[5] = 0;
  puVar3[6] = 0;
  pQVar5 = (QString *)(this + 0x7c);
  QBoxLayout::addSpacerItem((QSpacerItem *)this_00);
  QLayout::setContentsMargins((int)this_00,0,0,0);
  QBoxLayout::setSpacing((int)this_00);
  QWidget::setLayout(*(QLayout **)(this + 0x94));
  iVar4 = *(int *)(this + 0x14);
  iStack_30 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10);
  local_2c = *(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14);
  local_38 = 0x10;
  local_34 = local_2c + -0x4b;
  local_2c = local_2c + -0x34;
  QWidget::setGeometry(*(QRect **)(this + 0x94));
  QString::QString((QString *)&local_38,"Alibaba PuHuiTi");
  QFont::setFamily(pQVar5);
  QString::~QString((QString *)&local_38);
  QFont::setPixelSize((int)pQVar5);
  QFont::setWeight((int)pQVar5);
  QColor::operator=((QColor *)(this + 0x84),3);
  return;
}
