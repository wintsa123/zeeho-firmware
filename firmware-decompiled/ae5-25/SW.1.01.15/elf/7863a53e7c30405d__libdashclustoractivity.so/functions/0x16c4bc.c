// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：NewSideStand
// 地址：0x16c4bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::NewSideStand() */

void __thiscall DashTheme04::NewSideStand(DashTheme04 *this)

{
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  local_20 = 0x22a;
  local_1c = "../Menu/Theme/DashTheme04.cpp";
  local_18 = "void DashTheme04::NewSideStand()";
  local_14 = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_28,"DashTheme04::NewSideStand");
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(this + 0x84) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x1ec));
    local_24 = 0;
    local_20 = 0;
    QGraphicsItem::setPos((QPointF *)(*(int *)(this + 0x84) + 8));
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x84) + 8));
  }
  return;
}
