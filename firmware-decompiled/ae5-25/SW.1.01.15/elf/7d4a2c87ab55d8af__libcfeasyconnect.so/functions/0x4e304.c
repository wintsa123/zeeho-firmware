// 功能：BoardTopBar::NewSpeedUnitTxt：若车速单位文本项存在，将其加入场景并定位到 (538.5,16)，设置 Alibaba PuHuiTi 字体、颜色及文本块边距。
// 名称：NewSpeedUnitTxt
// 地址：0x4e304
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BoardTopBar::NewSpeedUnitTxt() */

void __thiscall BoardTopBar::NewSpeedUnitTxt(BoardTopBar *this)

{
  QDebug *pQVar1;
  QColor *pQVar2;
  QTextCursor aQStack_38 [4];
  QDebug aQStack_34 [8];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x466;
  local_24 = "clusterview/cluster/DashTheme01.cpp";
  local_20 = "void BoardTopBar::NewSpeedUnitTxt()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"BoardTopBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewSpeedUnitTxt");
  QDebug::operator<<(pQVar1,0x466);
  QDebug::~QDebug(aQStack_34);
  if (*(int *)(*(int *)(this + 0x1c) + 0xbc) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
    local_2c = 0x4406a000;
    local_28 = 0x41800000;
    QGraphicsItem::setPos((QPointF *)(*(int *)(*(int *)(this + 0x1c) + 0xbc) + 8));
    QFont::QFont((QFont *)aQStack_34);
    QString::QString((QString *)&local_2c,"Alibaba PuHuiTi");
    QFont::setFamily((QString *)aQStack_34);
    QString::~QString((QString *)&local_2c);
    QFont::setPixelSize((int)aQStack_34);
    QFont::setWeight((int)aQStack_34);
    QGraphicsTextItem::setFont(*(QFont **)(*(int *)(this + 0x1c) + 0xbc));
    pQVar2 = *(QColor **)(*(int *)(this + 0x1c) + 0xbc);
    QColor::QColor((QColor *)&local_2c,3);
    QGraphicsTextItem::setDefaultTextColor(pQVar2);
    QGraphicsTextItem::textCursor();
    QTextCursor::blockFormat();
    QTextBlockFormat::setTopMargin((QTextBlockFormat *)&local_2c,0.0);
    QTextFormat::~QTextFormat((QTextFormat *)&local_2c);
    QTextCursor::~QTextCursor(aQStack_38);
    QFont::~QFont((QFont *)aQStack_34);
  }
  return;
}
