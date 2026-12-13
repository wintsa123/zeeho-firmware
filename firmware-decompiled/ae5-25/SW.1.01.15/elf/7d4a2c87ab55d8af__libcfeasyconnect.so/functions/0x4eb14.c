// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：NewBtItem
// 地址：0x4eb14
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::NewBtItem() */

void __thiscall DashTheme01::NewBtItem(DashTheme01 *this)

{
  QGraphicsPixmapItem *pQVar1;
  QGraphicsTextItem *pQVar2;
  QFont *pQVar3;
  QColor *pQVar4;
  QString *pQVar5;
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0x236;
  local_28 = "clusterview/cluster/DashTheme01.cpp";
  local_24 = "void DashTheme01::NewBtItem()";
  local_20 = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_34,"DashTheme01::NewBtItem");
  QDebug::~QDebug(aQStack_34);
  pQVar1 = operator_new(8);
  QGraphicsPixmapItem::QGraphicsPixmapItem(pQVar1,(QGraphicsItem *)0x0);
  *(QGraphicsPixmapItem **)(this + 0x1e8) = pQVar1;
  QString::QString((QString *)aQStack_34,&DAT_00085192);
  QPixmap::QPixmap((QPixmap *)&local_30,aQStack_34,0);
  QGraphicsPixmapItem::setPixmap((QPixmap *)pQVar1);
  QPixmap::~QPixmap((QPixmap *)&local_30);
  QString::~QString((QString *)aQStack_34);
  QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x228));
  QGraphicsItem::setPos(734.0,66.0);
  QGraphicsItem::setZValue(3.0);
  pQVar1 = operator_new(8);
  QGraphicsPixmapItem::QGraphicsPixmapItem(pQVar1,(QGraphicsItem *)0x0);
  *(QGraphicsPixmapItem **)(this + 0x1ec) = pQVar1;
  QString::QString((QString *)aQStack_34,&DAT_000851c6);
  QPixmap::QPixmap((QPixmap *)&local_30,aQStack_34,0);
  QGraphicsPixmapItem::setPixmap((QPixmap *)pQVar1);
  QPixmap::~QPixmap((QPixmap *)&local_30);
  QString::~QString((QString *)aQStack_34);
  QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x228));
  QGraphicsItem::setPos(734.0,66.0);
  QGraphicsItem::setZValue(3.0);
  pQVar1 = operator_new(8);
  QGraphicsPixmapItem::QGraphicsPixmapItem(pQVar1,(QGraphicsItem *)0x0);
  *(QGraphicsPixmapItem **)(this + 0x1f0) = pQVar1;
  QString::QString((QString *)aQStack_34,&DAT_000851fd);
  QPixmap::QPixmap((QPixmap *)&local_30,aQStack_34,0);
  QGraphicsPixmapItem::setPixmap((QPixmap *)pQVar1);
  QPixmap::~QPixmap((QPixmap *)&local_30);
  QString::~QString((QString *)aQStack_34);
  QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x228));
  QGraphicsItem::setPos(734.0,126.0);
  QGraphicsItem::setZValue(3.0);
  pQVar2 = operator_new(0x14);
  QGraphicsTextItem::QGraphicsTextItem(pQVar2,(QGraphicsItem *)0x0);
  *(QGraphicsTextItem **)(this + 500) = pQVar2;
  QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x228));
  pQVar3 = *(QFont **)(this + 500);
  QString::QString((QString *)aQStack_34,"Alibaba PuHuiTi");
  FUN_0004a980((QPixmap *)&local_30,aQStack_34,0x18);
  QGraphicsTextItem::setFont(pQVar3);
  QFont::~QFont((QFont *)&local_30);
  QString::~QString((QString *)aQStack_34);
  pQVar4 = *(QColor **)(this + 500);
  QColor::QColor((QColor *)&local_30,3);
  QGraphicsTextItem::setDefaultTextColor(pQVar4);
  QGraphicsItem::setPos(786.0,67.0);
  pQVar5 = *(QString **)(this + 500);
  QString::QString((QString *)&local_30,"");
  QGraphicsTextItem::setPlainText(pQVar5);
  QString::~QString((QString *)&local_30);
  QGraphicsItem::setZValue(9.0);
  pQVar2 = operator_new(0x14);
  QGraphicsTextItem::QGraphicsTextItem(pQVar2,(QGraphicsItem *)0x0);
  *(QGraphicsTextItem **)(this + 0x1f8) = pQVar2;
  QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x228));
  pQVar3 = *(QFont **)(this + 0x1f8);
  QString::QString((QString *)aQStack_34,"Alibaba PuHuiTi");
  FUN_0004a980((QPixmap *)&local_30,aQStack_34,0x18);
  QGraphicsTextItem::setFont(pQVar3);
  QFont::~QFont((QFont *)&local_30);
  QString::~QString((QString *)aQStack_34);
  pQVar4 = *(QColor **)(this + 0x1f8);
  QColor::QColor((QColor *)&local_30,3);
  QGraphicsTextItem::setDefaultTextColor(pQVar4);
  QGraphicsItem::setPos(937.0,99.0);
  pQVar5 = *(QString **)(this + 0x1f8);
  QString::QString((QString *)&local_30,"");
  QGraphicsTextItem::setPlainText(pQVar5);
  QString::~QString((QString *)&local_30);
  QGraphicsItem::setZValue(9.0);
  pQVar2 = operator_new(0x14);
  QGraphicsTextItem::QGraphicsTextItem(pQVar2,(QGraphicsItem *)0x0);
  *(QGraphicsTextItem **)(this + 0x1fc) = pQVar2;
  QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x228));
  pQVar3 = *(QFont **)(this + 0x1fc);
  QString::QString((QString *)aQStack_34,"Alibaba PuHuiTi");
  FUN_0004a980((QPixmap *)&local_30,aQStack_34,0x18);
  QGraphicsTextItem::setFont(pQVar3);
  QFont::~QFont((QFont *)&local_30);
  QString::~QString((QString *)aQStack_34);
  pQVar4 = *(QColor **)(this + 0x1fc);
  QColor::QColor((QColor *)&local_30,3);
  QGraphicsTextItem::setDefaultTextColor(pQVar4);
  QGraphicsItem::setPos(786.0,127.0);
  pQVar5 = *(QString **)(this + 0x1fc);
  QString::QString((QString *)&local_30,"");
  QGraphicsTextItem::setPlainText(pQVar5);
  QString::~QString((QString *)&local_30);
  QGraphicsItem::setZValue(9.0);
  return;
}
