// 功能：BoardTopBar::NewSpeedValueTxt：创建并布局车速数字与单位文本项——设置字体 Alibaba PuHuiTi、像素大小/字重/字间距、文本颜色与块边距，单位项按 "P" 字宽右对齐定位。
// 名称：NewSpeedValueTxt
// 地址：0x4e0c8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BoardTopBar::NewSpeedValueTxt() */

void __thiscall BoardTopBar::NewSpeedValueTxt(BoardTopBar *this)

{
  QDebug *pQVar1;
  QColor *pQVar2;
  uint in_fpscr;
  double dVar3;
  QFontMetrics aQStack_48 [4];
  QTextCursor aQStack_44 [8];
  int local_3c [2];
  int local_34;
  float local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c[0] = 1.4013e-45;
  local_2c[1] = 1.54003e-42;
  local_24 = "clusterview/cluster/DashTheme01.cpp";
  local_20 = "void BoardTopBar::NewSpeedValueTxt()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_3c,"BoardTopBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewSpeedValueTxt");
  QDebug::operator<<(pQVar1,1099);
  QDebug::~QDebug((QDebug *)local_3c);
  if (*(int *)(*(int *)(this + 0x1c) + 0xb4) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
    local_2c[0] = 430.5;
    local_2c[1] = -22.0;
    QGraphicsItem::setPos((QPointF *)(*(int *)(*(int *)(this + 0x1c) + 0xb4) + 8));
    QFont::QFont((QFont *)local_3c);
    QString::QString((QString *)local_2c,"Alibaba PuHuiTi");
    QFont::setFamily((QString *)local_3c);
    QString::~QString((QString *)local_2c);
    QFont::setPixelSize((int)local_3c);
    QFont::setWeight((int)local_3c);
    QFont::setLetterSpacing(0,(QDebug *)local_3c,1);
    QGraphicsTextItem::setFont(*(QFont **)(*(int *)(this + 0x1c) + 0xb4));
    pQVar2 = *(QColor **)(*(int *)(this + 0x1c) + 0xb4);
    QColor::QColor((QColor *)local_2c,3);
    QGraphicsTextItem::setDefaultTextColor(pQVar2);
    QGraphicsTextItem::textCursor();
    QTextCursor::blockFormat();
    QTextBlockFormat::setTopMargin((QTextBlockFormat *)local_2c,0.0);
    QTextFormat::~QTextFormat((QTextFormat *)local_2c);
    QTextCursor::~QTextCursor(aQStack_44);
    QFont::~QFont((QFont *)local_3c);
  }
  if (*(int *)(*(int *)(this + 0x1c) + 0xc4) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
    QString::QString((QString *)local_2c,"Alibaba PuHuiTi");
    FUN_0004a980((QFont *)aQStack_44,(QString *)local_2c,0x3c);
    QString::~QString((QString *)local_2c);
    QGraphicsTextItem::setFont(*(QFont **)(*(int *)(this + 0x1c) + 0xc4));
    QFontMetrics::QFontMetrics(aQStack_48,(QFont *)aQStack_44);
    QString::QString((QString *)local_2c,"P");
    QFontMetrics::boundingRect((QString *)local_3c);
    QString::~QString((QString *)local_2c);
    pQVar2 = *(QColor **)(*(int *)(this + 0x1c) + 0xc4);
    QColor::QColor((QColor *)local_2c,3);
    QGraphicsTextItem::setDefaultTextColor(pQVar2);
    dVar3 = (double)VectorSignedToFloat((local_34 - local_3c[0]) + 1,(byte)(in_fpscr >> 0x16) & 3);
    local_2c[1] = -22.0;
    local_2c[0] = (float)(536.5 - dVar3);
    QGraphicsItem::setPos((QPointF *)(*(int *)(*(int *)(this + 0x1c) + 0xc4) + 8));
    QFontMetrics::~QFontMetrics(aQStack_48);
    QFont::~QFont((QFont *)aQStack_44);
  }
  return;
}
