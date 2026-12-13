// 功能：BoardTopBar NewDriveModeTxt（驾驶模式） 中可见显示图形项、写入图形文本。
// 名称：NewDriveModeTxt
// 地址：0x16dac0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardTopBar::NewDriveModeTxt() */

void __thiscall BoardTopBar::NewDriveModeTxt(BoardTopBar *this)

{
  QDebug *pQVar1;
  QFont *pQVar2;
  QColor *pQVar3;
  QString *pQVar4;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x39b;
  local_24 = "../Menu/Theme/DashTheme04.cpp";
  local_20 = "void BoardTopBar::NewDriveModeTxt()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"BoardTopBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewDriveModeTxt");
  QDebug::operator<<(pQVar1,0x39b);
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(*(int *)(this + 0x1c) + 0xd4) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
    local_2c = 0x44220000;
    local_28 = 0x40a00000;
    QGraphicsItem::setPos((QPointF *)(*(int *)(*(int *)(this + 0x1c) + 0xd4) + 8));
    pQVar2 = *(QFont **)(*(int *)(this + 0x1c) + 0xd4);
    QString::QString((QString *)aQStack_30,"Alibaba PuHuiTi");
    MakeFont((QFont *)&local_2c,aQStack_30,0x18,0x41);
    QGraphicsTextItem::setFont(pQVar2);
    QFont::~QFont((QFont *)&local_2c);
    QString::~QString((QString *)aQStack_30);
    pQVar3 = *(QColor **)(*(int *)(this + 0x1c) + 0xd4);
    QColor::QColor((QColor *)&local_2c,3);
    QGraphicsTextItem::setDefaultTextColor(pQVar3);
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(*(int *)(this + 0x1c) + 0xd4) + 8));
    pQVar4 = *(QString **)(*(int *)(this + 0x1c) + 0xd4);
    QString::QString((QString *)&local_2c,"ECO");
    QGraphicsTextItem::setPlainText(pQVar4);
    QString::~QString((QString *)&local_2c);
    QGraphicsTextItem::textCursor();
    QTextCursor::blockFormat();
    QTextBlockFormat::setTopMargin((QTextBlockFormat *)&local_2c,0.0);
    QTextFormat::~QTextFormat((QTextFormat *)&local_2c);
    QTextCursor::~QTextCursor((QTextCursor *)aQStack_30);
  }
  return;
}
