// 功能：BoardBottomBar::NewTimeTxt：若时间文本项存在，将其加入场景、定位到 (929,547)、设置 Alibaba PuHuiTi 30 号字体、颜色及文本块上边距 0。
// 名称：NewTimeTxt
// 地址：0x4d998
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::NewTimeTxt() */

void __thiscall BoardBottomBar::NewTimeTxt(BoardBottomBar *this)

{
  QDebug *pQVar1;
  QFont *pQVar2;
  QColor *pQVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x3af;
  local_24 = "clusterview/cluster/DashTheme01.cpp";
  local_20 = "void BoardBottomBar::NewTimeTxt()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"BoardBottomBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewTimeTxt");
  QDebug::operator<<(pQVar1,0x3af);
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(*(int *)(this + 0x1c) + 0xf4) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
    local_2c = 0x44684000;
    local_28 = 0x4408c000;
    QGraphicsItem::setPos((QPointF *)(*(int *)(*(int *)(this + 0x1c) + 0xf4) + 8));
    pQVar2 = *(QFont **)(*(int *)(this + 0x1c) + 0xf4);
    QString::QString((QString *)aQStack_30,"Alibaba PuHuiTi");
    FUN_0004a980((QFont *)&local_2c,aQStack_30,0x1e);
    QGraphicsTextItem::setFont(pQVar2);
    QFont::~QFont((QFont *)&local_2c);
    QString::~QString((QString *)aQStack_30);
    pQVar3 = *(QColor **)(*(int *)(this + 0x1c) + 0xf4);
    QColor::QColor((QColor *)&local_2c,3);
    QGraphicsTextItem::setDefaultTextColor(pQVar3);
    QGraphicsTextItem::textCursor();
    QTextCursor::blockFormat();
    QTextBlockFormat::setTopMargin((QTextBlockFormat *)&local_2c,0.0);
    QTextFormat::~QTextFormat((QTextFormat *)&local_2c);
    QTextCursor::~QTextCursor((QTextCursor *)aQStack_30);
  }
  return;
}
