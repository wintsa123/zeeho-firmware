// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：NewSideStand
// 地址：0x4ca98
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::NewSideStand() */

void __thiscall DashTheme01::NewSideStand(DashTheme01 *this)

{
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  local_20 = 0x22d;
  local_1c = "clusterview/cluster/DashTheme01.cpp";
  local_18 = "void DashTheme01::NewSideStand()";
  local_14 = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_28,"DashTheme01::NewSideStand");
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(this + 0x84) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x228));
    local_24 = 0x44574000;
    local_20 = 0x44018000;
    QGraphicsItem::setPos((QPointF *)(*(int *)(this + 0x84) + 8));
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x84) + 8));
  }
  return;
}
