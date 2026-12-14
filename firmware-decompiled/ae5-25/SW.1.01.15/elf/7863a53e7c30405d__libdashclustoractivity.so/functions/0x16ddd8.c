// 功能：BoardTopBar::NewCCSLight：配置 +0x74 非空时把 +0x18 图元加入场景并移到 (584,56)；+0xcc 文本框用 "Alibaba PuHuiTi" 24号字、按 "0" 尺寸定位到 (640,61) 并以 QColor(3) 黑色显示。
// 名称：NewCCSLight
// 地址：0x16ddd8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardTopBar::NewCCSLight() */

void __thiscall BoardTopBar::NewCCSLight(BoardTopBar *this)

{
  QColor *pQVar1;
  QFontMetrics aQStack_48 [4];
  QFont aQStack_44 [8];
  QDebug aQStack_3c [16];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x3c5;
  local_24 = "../Menu/Theme/DashTheme04.cpp";
  local_20 = "void BoardTopBar::NewCCSLight()";
  local_1c = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_3c,"BoardTopBar::NewCCSLight");
  QDebug::~QDebug(aQStack_3c);
  if (*(int *)(*(int *)(this + 0x1c) + 0x74) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
    local_2c = 0x44120000;
    local_28 = 0x42600000;
    QGraphicsItem::setPos((QPointF *)(*(int *)(*(int *)(this + 0x1c) + 0x74) + 8));
  }
  if (*(int *)(*(int *)(this + 0x1c) + 0xcc) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
    QString::QString((QString *)&local_2c,"Alibaba PuHuiTi");
    MakeFont(aQStack_44,(QString *)&local_2c,0x18,0x41);
    QString::~QString((QString *)&local_2c);
    QGraphicsTextItem::setFont(*(QFont **)(*(int *)(this + 0x1c) + 0xcc));
    QFontMetrics::QFontMetrics(aQStack_48,aQStack_44);
    QString::QString((QString *)&local_2c,"0");
    QFontMetrics::boundingRect((QString *)aQStack_3c);
    QString::~QString((QString *)&local_2c);
    local_2c = 0x44200000;
    local_28 = 0x42740000;
    QGraphicsItem::setPos((QPointF *)(*(int *)(*(int *)(this + 0x1c) + 0xcc) + 8));
    pQVar1 = *(QColor **)(*(int *)(this + 0x1c) + 0xcc);
    QColor::QColor((QColor *)&local_2c,3);
    QGraphicsTextItem::setDefaultTextColor(pQVar1);
    QFontMetrics::~QFontMetrics(aQStack_48);
    QFont::~QFont(aQStack_44);
  }
  return;
}
