// 功能：platformtheme：清除 FestivalEggs。
// 名称：clearFestivalEggs
// 地址：0xd2630
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::clearFestivalEggs() */

void __thiscall platformtheme::clearFestivalEggs(platformtheme *this)

{
  int iVar1;
  QString aQStack_2c [4];
  QPixmap aQStack_28 [24];

  QString::operator=((QString *)(this + 0x5c8),"");
  iVar1 = *(int *)(this + 0x3b8);
  QString::QString(aQStack_2c,"");
  QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
  QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
  QPixmap::~QPixmap(aQStack_28);
  QString::~QString(aQStack_2c);
  return;
}
