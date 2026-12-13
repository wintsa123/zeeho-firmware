// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：NewBatteryImg
// 地址：0x16c92c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::NewBatteryImg() */

void __thiscall BoardBottomBar::NewBatteryImg(BoardBottomBar *this)

{
  QDebug *pQVar1;
  QColor *pQVar2;
  QDebug aQStack_34 [8];
  undefined *local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (undefined *)0x1;
  local_28 = 0x27c;
  local_24 = "../Menu/Theme/DashTheme04.cpp";
  local_20 = "void BoardBottomBar::NewBatteryImg()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"BoardBottomBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewBatteryImg");
  QDebug::operator<<(pQVar1,0x27c);
  QDebug::~QDebug(aQStack_34);
  if (*(int *)(*(int *)(this + 0x1c) + 0xa4) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
  }
  if (*(int *)(*(int *)(this + 0x1c) + 0x1e0) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
    QString::QString((QString *)&local_2c,"Alibaba PuHuiTi");
    MakeFont(aQStack_34,(QString *)&local_2c,0x30,0x41);
    QString::~QString((QString *)&local_2c);
    QGraphicsTextItem::setFont(*(QFont **)(*(int *)(this + 0x1c) + 0x1e0));
    pQVar2 = *(QColor **)(*(int *)(this + 0x1c) + 0x1e0);
    QColor::QColor((QColor *)&local_2c,3);
    QGraphicsTextItem::setDefaultTextColor(pQVar2);
    local_2c = (undefined *)0x4432c000;
    local_28 = 0x44040000;
    QGraphicsItem::setPos((QPointF *)(*(int *)(*(int *)(this + 0x1c) + 0x1e0) + 8));
    local_2c = &DAT_001a6c9c;
    QGraphicsTextItem::setPlainText(*(QString **)(*(int *)(this + 0x1c) + 0x1e0));
    QString::~QString((QString *)&local_2c);
    QFont::~QFont((QFont *)aQStack_34);
  }
  return;
}
