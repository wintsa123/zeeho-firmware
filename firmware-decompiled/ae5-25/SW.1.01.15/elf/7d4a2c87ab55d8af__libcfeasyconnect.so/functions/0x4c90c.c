// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：NewCCSLight
// 地址：0x4c90c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::NewCCSLight() */

void __thiscall DashTheme01::NewCCSLight(DashTheme01 *this)

{
  GraphicsRoundRect *this_00;
  QRectF *pQVar1;
  QColor *pQVar2;
  QFont *pQVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x217;
  local_24 = "clusterview/cluster/DashTheme01.cpp";
  local_20 = "void DashTheme01::NewCCSLight()";
  local_1c = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_30,"DashTheme01::NewCCSLight");
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(this + 0x74) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x228));
    local_2c = 0x43db8000;
    local_28 = 0x42840000;
    QGraphicsItem::setPos((QPointF *)(*(int *)(this + 0x74) + 8));
    QGraphicsItem::setZValue(1.0);
  }
  if (*(int *)(this + 0xcc) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x228));
    local_2c = 0x43ef8000;
    local_28 = 0x427a0000;
    QGraphicsItem::setPos((QPointF *)(*(int *)(this + 0xcc) + 8));
    pQVar3 = *(QFont **)(this + 0xcc);
    QString::QString((QString *)aQStack_30,"Alibaba PuHuiTi");
    FUN_0004a980((QFont *)&local_2c,aQStack_30,0x18);
    QGraphicsTextItem::setFont(pQVar3);
    QFont::~QFont((QFont *)&local_2c);
    QString::~QString((QString *)aQStack_30);
    pQVar2 = *(QColor **)(this + 0xcc);
    QColor::QColor((QColor *)&local_2c,3);
    QGraphicsTextItem::setDefaultTextColor(pQVar2);
    QGraphicsItem::setZValue(1.0);
  }
  this_00 = operator_new(0x28);
  GraphicsRoundRect::GraphicsRoundRect(this_00,(QGraphicsItem *)0x0);
  *(GraphicsRoundRect **)(this + 0x230) = this_00;
  QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x228));
  QGraphicsItem::hide(*(QGraphicsItem **)(this + 0x230));
  pQVar1 = *(QRectF **)(this + 0x230);
  *(undefined4 *)(pQVar1 + 8) = 0;
  *(undefined4 *)(pQVar1 + 0x10) = 0x431a0000;
  *(undefined4 *)(pQVar1 + 0xc) = 0;
  *(undefined4 *)(pQVar1 + 0x14) = 0x42400000;
  local_2c = 0;
  local_28 = 0;
  local_24 = (char *)0x0;
  local_20 = (char *)0x0;
  QGraphicsItem::update(pQVar1);
  QGraphicsItem::setPos(435.0,62.0);
  return;
}
