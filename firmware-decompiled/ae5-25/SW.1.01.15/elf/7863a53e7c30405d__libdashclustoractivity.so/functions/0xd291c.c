// 功能：platformtheme：设置 ViewUi。
// 名称：setViewUi
// 地址：0xd291c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::setViewUi() */

void __thiscall platformtheme::setViewUi(platformtheme *this)

{
  QDebug *pQVar1;
  int iVar2;
  platformtheme *ppVar3;
  platformtheme *ppVar4;
  QDebug aQStack_70 [4];
  QDebug aQStack_6c [4];
  undefined *local_68;
  undefined *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined *local_58 [6];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_40 = 1;
  uStack_3c = 0x8f;
  local_38 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_34 = "void platformtheme::setViewUi()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_6c,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_64,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_60);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_60);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x8f);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setViewUi");
  QString::QString((QString *)local_58,"===|setViewUi start");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)local_58);
  QDebug::operator<<(pQVar1,endl);
  ppVar4 = this + 0x1e4;
  QString::~QString((QString *)local_58);
  QString::~QString((QString *)&local_60);
  QString::~QString((QString *)&local_64);
  QDateTime::~QDateTime((QDateTime *)&local_68);
  QDebug::~QDebug(aQStack_6c);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58,ppVar4);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_40,this + 0x3b8);
  local_60 = 0xc0000000;
  local_5c = 0xc0000000;
  setQGraphicsPixmapItem
            (this,(QString *)local_58,(QSharedPointer<QGraphicsPixmapItem> *)&local_40,
             (QString *)&local_60,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_40);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58);
  QGraphicsItem::setZValue(-1.0);
  ppVar3 = this + 0x3ac;
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58,ppVar3);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_40,this + 0x3c8);
  local_60 = 0x43b40000;
  local_5c = 0x43140000;
  setQGraphicsPixmapItem
            (this,(QString *)local_58,(QSharedPointer<QGraphicsPixmapItem> *)&local_40,
             (QString *)&local_60,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_40);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58,ppVar3);
  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40,this + 0x3d8);
  local_64 = &DAT_0018dab8;
  local_60 = 0;
  local_5c = 0;
  setQGraphicsPixmapItem
            (this,(QString *)local_58,(QSharedPointer<QGraphicsPixmapItem> *)&local_40,
             (QString *)&local_64,(QString *)&local_60,0,0);
  QString::~QString((QString *)&local_64);
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58,ppVar3);
  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40,this + 0x3e0);
  local_64 = &DAT_0018d894;
  local_60 = 0;
  local_5c = 0;
  setQGraphicsPixmapItem
            (this,(QString *)local_58,(QSharedPointer<QGraphicsPixmapItem> *)&local_40,
             (QString *)&local_64,(QString *)&local_60,0,0);
  QString::~QString((QString *)&local_64);
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58,ppVar3);
  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40,this + 1000);
  local_64 = &DAT_0018d928;
  local_60 = 0x43ed0000;
  local_5c = 0x437a0000;
  setQGraphicsPixmapItem
            (this,(QString *)local_58,(QSharedPointer<QGraphicsPixmapItem> *)&local_40,
             (QString *)&local_64,(QString *)&local_60,0,0);
  QString::~QString((QString *)&local_64);
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58);
  MyQGraphicsPixmapItem::setTransformCenter(*(MyQGraphicsPixmapItem **)(this + 1000));
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58,ppVar3);
  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40,this + 0x3f8);
  local_64 = &DAT_0018d964;
  local_60 = 0;
  local_5c = 0;
  setQGraphicsPixmapItem
            (this,(QString *)local_58,(QSharedPointer<QGraphicsPixmapItem> *)&local_40,
             (QString *)&local_64,(QString *)&local_60,0,0);
  QString::~QString((QString *)&local_64);
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58,ppVar4);
  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40,this + 0x400);
  local_64 = &DAT_0018d978;
  local_60 = 0;
  local_5c = 0;
  setQGraphicsPixmapItem
            (this,(QString *)local_58,(QSharedPointer<QGraphicsPixmapItem> *)&local_40,
             (QString *)&local_64,(QString *)&local_60,0,1);
  QString::~QString((QString *)&local_64);
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58);
  QGraphicsItem::setZValue(-2.0);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58,ppVar4);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_40,this + 0x408);
  local_60 = 0;
  local_5c = 0;
  setQGraphicsPixmapItem
            (this,(QString *)local_58,(QSharedPointer<QGraphicsPixmapItem> *)&local_40,
             (QString *)&local_60,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_40);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58,ppVar4);
  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40,this + 0x410);
  local_64 = &DAT_0018d9ac;
  local_60 = 0;
  local_5c = 0;
  setQGraphicsPixmapItem
            (this,(QString *)local_58,(QSharedPointer<QGraphicsPixmapItem> *)&local_40,
             (QString *)&local_64,(QString *)&local_60,0,0);
  QString::~QString((QString *)&local_64);
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58,ppVar4);
  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40,this + 0x418);
  local_64 = &DAT_0018d9dc;
  local_60 = 0;
  local_5c = 0;
  setQGraphicsPixmapItem
            (this,(QString *)local_58,(QSharedPointer<QGraphicsPixmapItem> *)&local_40,
             (QString *)&local_64,(QString *)&local_60,0,0);
  QString::~QString((QString *)&local_64);
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58,ppVar4);
  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40,this + 0x420);
  local_64 = &DAT_0018da0c;
  local_60 = 0x441c0000;
  local_5c = 0x41600000;
  setQGraphicsPixmapItem
            (this,(QString *)local_58,(QSharedPointer<QGraphicsPixmapItem> *)&local_40,
             (QString *)&local_64,(QString *)&local_60,0,1);
  QString::~QString((QString *)&local_64);
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58,ppVar4);
  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40,this + 0x428);
  local_64 = &DAT_0018da3c;
  local_60 = 0;
  local_5c = 0;
  setQGraphicsPixmapItem
            (this,(QString *)local_58,(QSharedPointer<QGraphicsPixmapItem> *)&local_40,
             (QString *)&local_64,(QString *)&local_60,0,1);
  QString::~QString((QString *)&local_64);
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58);
  local_58[0] = &DAT_0018da74;
  setItemFont((QString *)&local_40,(int)this,(int)local_58);
  QFont::~QFont((QFont *)&local_40);
  QString::~QString((QString *)local_58);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58,ppVar3);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_40,this + 0x3d0);
  local_68 = &DAT_0018daa4;
  local_64 = &DAT_0018d8d4;
  local_60 = 0;
  local_5c = 0;
  setQGraphicsTextItem
            (this,(QString *)local_58,(QSharedPointer<QGraphicsPixmapItem> *)&local_40,
             (QDateTime *)&local_68,(QString *)&local_60,(QString *)&local_64,this + 0x2f4,0);
  QString::~QString((QString *)&local_64);
  QString::~QString((QString *)&local_68);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_40)
  ;
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58,ppVar3);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_40,this + 0x3f0);
  local_68 = &DAT_0018d8f4;
  local_64 = &DAT_0018d908;
  local_60 = 0;
  local_5c = 0;
  setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_58,
             (QSharedPointer<QGraphicsPixmapItem> *)&local_40,(QDateTime *)&local_68,
             (QString *)&local_60,(QString *)&local_64,this + 0x2f4,0);
  QString::~QString((QString *)&local_64);
  QString::~QString((QString *)&local_68);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_40)
  ;
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58);
  iVar2 = ConfigWord::GetInstance();
  if ((((int)((uint)*(byte *)(iVar2 + 0x12) << 0x19) < 0) ||
      (iVar2 = ConfigWord::GetInstance(), (int)((uint)*(byte *)(iVar2 + 0x12) << 0x1a) < 0)) ||
     (iVar2 = ConfigWord::GetInstance(), *(char *)(iVar2 + 0x12) < '\0')) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x1e4));
    QGraphicsItem::setPos(16.0,72.0);
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x10c) + 8));
  }
  setPlatformUiSheet(this);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58,ppVar4);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_40,this + 0x450);
  local_60 = 0;
  local_5c = 0x44098000;
  setQGraphicsPixmapItem
            (this,(QSharedPointer<QGraphicsScene> *)local_58,
             (QSharedPointer<QGraphicsPixmapItem> *)&local_40,(QString *)&local_60,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_40);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_58);
  QPixmap::QPixmap((QPixmap *)local_58,0x400,0x32);
  QColor::QColor((QColor *)&local_40,2);
  QPixmap::fill((QColor *)local_58);
  QGraphicsPixmapItem::setPixmap((QPixmap *)(*(int *)(this + 0x450) + 8));
  QGraphicsItem::setZValue(-1.0);
  QString::QString((QString *)&local_60,&DAT_0018b827);
  QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_60,0);
  QPixmap::operator=((QPixmap *)(this + 0x304),(QPixmap *)&local_40);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString((QString *)&local_60);
  QString::QString((QString *)&local_60,&DAT_0018b843);
  QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_60,0);
  QPixmap::operator=((QPixmap *)(this + 0x31c),(QPixmap *)&local_40);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString((QString *)&local_60);
  QString::QString((QString *)&local_60,&DAT_0018b859);
  QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_60,0);
  QPixmap::operator=((QPixmap *)(this + 0x334),(QPixmap *)&local_40);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString((QString *)&local_60);
  QString::QString((QString *)&local_60,&DAT_0018b872);
  QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_60,0);
  QPixmap::operator=((QPixmap *)(this + 0x34c),(QPixmap *)&local_40);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString((QString *)&local_60);
  QString::QString((QString *)&local_60,&DAT_0018b88e);
  QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_60,0);
  QPixmap::operator=((QPixmap *)(this + 0x364),(QPixmap *)&local_40);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString((QString *)&local_60);
  QString::QString((QString *)&local_60,&DAT_0018b8aa);
  QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_60,0);
  QPixmap::operator=((QPixmap *)(this + 0x37c),(QPixmap *)&local_40);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString((QString *)&local_60);
  QString::QString((QString *)&local_60,&DAT_0018b8c6);
  QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_60,0);
  QPixmap::operator=((QPixmap *)(this + 0x394),(QPixmap *)&local_40);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString((QString *)&local_60);
  local_40 = 1;
  uStack_3c = 0xbf;
  local_38 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_34 = "void platformtheme::setViewUi()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_70,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_68,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_64);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_64);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xbf);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setViewUi");
  QString::QString((QString *)&local_60,"===|setViewUi end");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_60);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_60);
  QString::~QString((QString *)&local_64);
  QString::~QString((QString *)&local_68);
  QDateTime::~QDateTime((QDateTime *)aQStack_6c);
  QDebug::~QDebug(aQStack_70);
  QPixmap::~QPixmap((QPixmap *)local_58);
  return;
}
