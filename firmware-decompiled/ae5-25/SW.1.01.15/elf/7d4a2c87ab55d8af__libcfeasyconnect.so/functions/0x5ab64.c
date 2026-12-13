// 功能：基础主题 viewShowTCOpenLight 中可见显示图形项。
// 名称：viewShowTCOpenLight
// 地址：0x5ab64
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewShowTCOpenLight() */

void __thiscall BaseTheme::viewShowTCOpenLight(BaseTheme *this)

{
  int iVar1;
  undefined *local_34;
  QPixmap aQStack_30 [28];

  iVar1 = *(int *)(this + 0x44);
  if (iVar1 != 0) {
    local_34 = &DAT_0008a260;
    QPixmap::QPixmap(aQStack_30,(QString *)&local_34,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    QPixmap::~QPixmap(aQStack_30);
    QString::~QString((QString *)&local_34);
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x44) + 8));
  }
  return;
}
