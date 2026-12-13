// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：NewTempTxt
// 地址：0x16d0a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::NewTempTxt() */

void __thiscall BoardBottomBar::NewTempTxt(BoardBottomBar *this)

{
  QDebug *pQVar1;
  QFont *pQVar2;
  QString *pQVar3;
  QColor *pQVar4;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x2dd;
  local_24 = "../Menu/Theme/DashTheme04.cpp";
  local_20 = "void BoardBottomBar::NewTempTxt()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"BoardBottomBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewTempTxt");
  QDebug::operator<<(pQVar1,0x2dd);
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(*(int *)(this + 0x1c) + 0xfc) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
    local_2c = 0x44544000;
    local_28 = 0x4408c000;
    QGraphicsItem::setPos((QPointF *)(*(int *)(*(int *)(this + 0x1c) + 0xfc) + 8));
    pQVar2 = *(QFont **)(*(int *)(this + 0x1c) + 0xfc);
    QString::QString((QString *)aQStack_30,"Alibaba PuHuiTi");
    MakeFont((QFont *)&local_2c,aQStack_30,0x1e,0x41);
    QGraphicsTextItem::setFont(pQVar2);
    QFont::~QFont((QFont *)&local_2c);
    QString::~QString((QString *)aQStack_30);
    pQVar3 = *(QString **)(*(int *)(this + 0x1c) + 0xfc);
    QString::QString((QString *)&local_2c,&DAT_001a6667);
    QGraphicsTextItem::setPlainText(pQVar3);
    QString::~QString((QString *)&local_2c);
    pQVar4 = *(QColor **)(*(int *)(this + 0x1c) + 0xfc);
    QColor::QColor((QColor *)&local_2c,3);
    QGraphicsTextItem::setDefaultTextColor(pQVar4);
    QGraphicsTextItem::textCursor();
    QTextCursor::blockFormat();
    QTextBlockFormat::setTopMargin((QTextBlockFormat *)&local_2c,0.0);
    QTextFormat::~QTextFormat((QTextFormat *)&local_2c);
    QTextCursor::~QTextCursor((QTextCursor *)aQStack_30);
  }
  return;
}
