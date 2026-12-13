// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：NewSoundView
// 地址：0x16c544
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::NewSoundView() */

void __thiscall DashTheme04::NewSoundView(DashTheme04 *this)

{
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  local_20 = 0x233;
  local_1c = "../Menu/Theme/DashTheme04.cpp";
  local_18 = "void DashTheme04::NewSoundView()";
  local_14 = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_28,"DashTheme04::NewSoundView");
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(this + 0x104) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 500));
    local_24 = 0;
    local_20 = 0;
    QGraphicsItem::setPos((QPointF *)(*(int *)(this + 0x104) + 8));
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x104) + 8));
  }
  return;
}
