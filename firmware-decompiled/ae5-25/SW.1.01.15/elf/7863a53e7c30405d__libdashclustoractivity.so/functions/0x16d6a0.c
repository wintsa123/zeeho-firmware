// 功能：布局车速数字：若父对象 +0xb4 的文本项存在则 addItem，构造 Alibaba PuHuiTi 字体、按 "0" 字宽计算垂直居中 y 偏移并 setPos，再设字体与文字颜色索引 3。
// 名称：NewSpeedValueTxt
// 地址：0x16d6a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardTopBar::NewSpeedValueTxt() */

void __thiscall BoardTopBar::NewSpeedValueTxt(BoardTopBar *this)

{
  QDebug *pQVar1;
  QColor *pQVar2;
  uint in_fpscr;
  QFontMetrics aQStack_48 [4];
  QFont aQStack_44 [8];
  QDebug aQStack_3c [4];
  int local_38;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x35c;
  local_24 = "../Menu/Theme/DashTheme04.cpp";
  local_20 = "void BoardTopBar::NewSpeedValueTxt()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"BoardTopBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewSpeedValueTxt");
  QDebug::operator<<(pQVar1,0x35c);
  QDebug::~QDebug(aQStack_3c);
  if (*(int *)(*(int *)(this + 0x1c) + 0xb4) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
    QFont::QFont(aQStack_44);
    QString::QString((QString *)&local_2c,"Alibaba PuHuiTi");
    QFont::setFamily((QString *)aQStack_44);
    QString::~QString((QString *)&local_2c);
    QFont::setPixelSize((int)aQStack_44);
    QFont::setWeight((int)aQStack_44);
    QFont::setLetterSpacing(0,aQStack_44,1);
    QFontMetrics::QFontMetrics(aQStack_48,aQStack_44);
    QString::QString((QString *)&local_2c,"0");
    QFontMetrics::boundingRect((QString *)aQStack_3c);
    QString::~QString((QString *)&local_2c);
    local_28 = VectorSignedToFloat(0x26 - ((local_30 - local_38) + 1) / 2,
                                   (byte)(in_fpscr >> 0x16) & 3);
    local_2c = 0x443e4000;
    QGraphicsItem::setPos((QPointF *)(*(int *)(*(int *)(this + 0x1c) + 0xb4) + 8));
    QGraphicsTextItem::setFont(*(QFont **)(*(int *)(this + 0x1c) + 0xb4));
    pQVar2 = *(QColor **)(*(int *)(this + 0x1c) + 0xb4);
    QColor::QColor((QColor *)&local_2c,3);
    QGraphicsTextItem::setDefaultTextColor(pQVar2);
    QFontMetrics::~QFontMetrics(aQStack_48);
    QFont::~QFont(aQStack_44);
  }
  return;
}
