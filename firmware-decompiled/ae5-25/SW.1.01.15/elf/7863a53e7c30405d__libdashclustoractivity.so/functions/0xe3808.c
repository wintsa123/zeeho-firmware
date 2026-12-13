// 功能：构造 ChargeWidget 对象。
// 名称：ChargeWidget
// 地址：0xe3808
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::ChargeWidget(int, int, int, int, int) */

ChargeWidget * __thiscall
ChargeWidget::ChargeWidget
          (ChargeWidget *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  QDebug *pQVar1;
  QDebug aQStack_6c [4];
  QString aQStack_68 [4];
  QDateTime aQStack_64 [4];
  QString aQStack_60 [4];
  QString aQStack_5c [4];
  QString aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  undefined *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QGraphicsObject::QGraphicsObject((QGraphicsObject *)this,(QGraphicsItem *)0x0);
  *(undefined ***)this = &PTR_metaObject_02129ba8;
  *(undefined **)(this + 8) = &DAT_02129bec;
  QPainter::QPainter((QPainter *)(this + 0x10));
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (ChargeWidget)0x0;
  *(int *)(this + 0x20) = param_1;
  *(int *)(this + 0x24) = param_2;
  *(int *)(this + 0x28) = param_3;
  *(int *)(this + 0x2c) = param_4;
  *(int *)(this + 0x30) = param_5;
  QFont::QFont((QFont *)(this + 0x34));
  *(undefined4 **)(this + 0x3c) = &QListData::shared_null;
  QString::QString((QString *)(this + 0x40),"0");
  QString::QString((QString *)(this + 0x44),"0");
  QString::QString((QString *)(this + 0x48),"0");
  QString::QString((QString *)(this + 0x4c),"0");
  QString::QString((QString *)(this + 0x50),"0");
  QString::QString((QString *)(this + 0x54),"0");
  QString::QString((QString *)(this + 0x58),"0");
  QString::QString((QString *)(this + 0x5c),"0");
  QString::QString((QString *)(this + 0x60),"0");
  QString::QString((QString *)(this + 100),"0");
  QString::QString((QString *)(this + 0x68),"0");
  QString::QString((QString *)(this + 0x6c),"0");
  QString::QString((QString *)(this + 0x70),"0");
  QString::QString((QString *)(this + 0x74),"0");
  QString::QString((QString *)(this + 0x78),"0");
  QString::QString((QString *)(this + 0x7c),&DAT_0018ea6d);
  QString::QString((QString *)(this + 0x80),"0");
  QString::QString((QString *)(this + 0x84),"0");
  QString::QString((QString *)(this + 0x88),"0");
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  QTimer::QTimer((QTimer *)(this + 0xa8),(QObject *)0x0);
  *(undefined4 *)(this + 0xcc) = 0xffffffff;
  local_44 = &DAT_0018f0b8;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  local_40 = 0x1c;
  QList<QPointF>::QList(this + 0xd0,&DAT_0018f0b8,0x1c);
  QPixmap::QPixmap((QPixmap *)(this + 0xd4));
  QPixmap::QPixmap((QPixmap *)(this + 0xec));
  local_3c = 1;
  uStack_38 = 0xf;
  local_34 = "dashclustorview/app_ipc/src/chargewidget/chargewidget.cpp";
  local_30 = "ChargeWidget::ChargeWidget(int, int, int, int, int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_6c,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_60,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_68);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_68);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ChargeWidget");
  QString::QString(aQStack_48,"===| %1, %2, %3, %4, %5");
  QString::arg(aQStack_4c,aQStack_48,*(undefined4 *)(this + 0x20),0,10,0x20);
  QString::arg(aQStack_50,aQStack_4c,*(undefined4 *)(this + 0x24),0,10,0x20);
  QString::arg(aQStack_54,aQStack_50,*(undefined4 *)(this + 0x28),0,10,0x20);
  QString::arg(aQStack_58,aQStack_54,*(undefined4 *)(this + 0x2c),0,10,0x20);
  QString::arg(aQStack_5c,aQStack_58,*(undefined4 *)(this + 0x30),0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_5c);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_5c);
  QString::~QString(aQStack_58);
  QString::~QString(aQStack_54);
  QString::~QString(aQStack_50);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_68);
  QString::~QString(aQStack_60);
  QDateTime::~QDateTime(aQStack_64);
  QDebug::~QDebug(aQStack_6c);
  return this;
}
