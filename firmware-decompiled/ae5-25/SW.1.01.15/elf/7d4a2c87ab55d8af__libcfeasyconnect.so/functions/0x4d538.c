// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：NewMaintenceTxt
// 地址：0x4d538
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::NewMaintenceTxt() */

void __thiscall BoardBottomBar::NewMaintenceTxt(BoardBottomBar *this)

{
  QDebug *pQVar1;
  QFont *pQVar2;
  QColor *pQVar3;
  QDebug aQStack_34 [8];
  undefined *local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (undefined *)0x1;
  local_28 = 0x373;
  local_24 = "clusterview/cluster/DashTheme01.cpp";
  local_20 = "void BoardBottomBar::NewMaintenceTxt()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"BoardBottomBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewMaintenceTxt");
  QDebug::operator<<(pQVar1,0x373);
  QDebug::~QDebug(aQStack_34);
  if (*(int *)(*(int *)(this + 0x1c) + 0xe4) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
    local_2c = (undefined *)0x43cf8000;
    local_28 = 0x4408c000;
    QGraphicsItem::setPos((QPointF *)(*(int *)(*(int *)(this + 0x1c) + 0xe4) + 8));
    pQVar2 = *(QFont **)(*(int *)(this + 0x1c) + 0xe4);
    QString::QString((QString *)aQStack_34,"Alibaba PuHuiTi");
    FUN_0004a980((QFont *)&local_2c,aQStack_34,0x1e);
    QGraphicsTextItem::setFont(pQVar2);
    QFont::~QFont((QFont *)&local_2c);
    QString::~QString((QString *)aQStack_34);
    pQVar3 = *(QColor **)(*(int *)(this + 0x1c) + 0xe4);
    QColor::QColor((QColor *)&local_2c,3);
    QGraphicsTextItem::setDefaultTextColor(pQVar3);
    QGraphicsTextItem::textCursor();
    QTextCursor::blockFormat();
    QTextBlockFormat::setTopMargin((QTextBlockFormat *)&local_2c,0.0);
    QTextFormat::~QTextFormat((QTextFormat *)&local_2c);
    QTextCursor::~QTextCursor((QTextCursor *)aQStack_34);
  }
  if (*(int *)(*(int *)(this + 0x1c) + 0x1e0) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
    QString::QString((QString *)&local_2c,"Alibaba PuHuiTi");
    FUN_0004a980(aQStack_34,(QFont *)&local_2c,0x30);
    QString::~QString((QString *)&local_2c);
    QGraphicsTextItem::setFont(*(QFont **)(*(int *)(this + 0x1c) + 0x1e0));
    pQVar3 = *(QColor **)(*(int *)(this + 0x1c) + 0x1e0);
    QColor::QColor((QColor *)&local_2c,3);
    QGraphicsTextItem::setDefaultTextColor(pQVar3);
    local_2c = (undefined *)0x4432c000;
    local_28 = 0x44050000;
    QGraphicsItem::setPos((QPointF *)(*(int *)(*(int *)(this + 0x1c) + 0x1e0) + 8));
    local_2c = &DAT_0008529c;
    QGraphicsTextItem::setPlainText(*(QString **)(*(int *)(this + 0x1c) + 0x1e0));
    QString::~QString((QString *)&local_2c);
    QFont::~QFont((QFont *)aQStack_34);
  }
  return;
}
