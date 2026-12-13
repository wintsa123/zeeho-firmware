// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：NewTurtleLight
// 地址：0x16cd5c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::NewTurtleLight() */

void __thiscall BoardBottomBar::NewTurtleLight(BoardBottomBar *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x2b2;
  local_1c = "../Menu/Theme/DashTheme04.cpp";
  local_18 = "void BoardBottomBar::NewTurtleLight()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"BoardBottomBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewTurtleLight");
  QDebug::operator<<(pQVar1,0x2b2);
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(*(int *)(this + 0x1c) + 0x4c) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(*(int *)(this + 0x1c) + 0x4c) + 8));
  }
  return;
}
