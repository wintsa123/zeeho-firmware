// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：NewSpeedUnitTxt
// 地址：0x16d818
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardTopBar::NewSpeedUnitTxt() */

void __thiscall BoardTopBar::NewSpeedUnitTxt(BoardTopBar *this)

{
  QDebug *pQVar1;
  QColor *pQVar2;
  QDebug aQStack_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  local_20 = 0x371;
  local_1c = "../Menu/Theme/DashTheme04.cpp";
  local_18 = "void BoardTopBar::NewSpeedUnitTxt()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_2c,"BoardTopBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewSpeedUnitTxt");
  QDebug::operator<<(pQVar1,0x371);
  QDebug::~QDebug(aQStack_2c);
  if (*(int *)(*(int *)(this + 0x1c) + 0xbc) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
    local_24 = 0x446cc000;
    local_20 = 0x42600000;
    QGraphicsItem::setPos((QPointF *)(*(int *)(*(int *)(this + 0x1c) + 0xbc) + 8));
    QFont::QFont((QFont *)aQStack_2c);
    QString::QString((QString *)&local_24,"Alibaba PuHuiTi");
    QFont::setFamily((QString *)aQStack_2c);
    QString::~QString((QString *)&local_24);
    QFont::setPixelSize((int)aQStack_2c);
    QFont::setWeight((int)aQStack_2c);
    QGraphicsTextItem::setFont(*(QFont **)(*(int *)(this + 0x1c) + 0xbc));
    pQVar2 = *(QColor **)(*(int *)(this + 0x1c) + 0xbc);
    QColor::QColor((QColor *)&local_24,3);
    QGraphicsTextItem::setDefaultTextColor(pQVar2);
    QFont::~QFont((QFont *)aQStack_2c);
  }
  return;
}
