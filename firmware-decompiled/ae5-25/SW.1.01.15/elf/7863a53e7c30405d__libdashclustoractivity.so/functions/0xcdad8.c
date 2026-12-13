// 功能：功能未能确认；可见对 QGraphicsItem::setPos 的调用。
// 名称：DashUiSheet
// 地址：0xcdad8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::DashUiSheet() */

void __thiscall platformtheme::DashUiSheet(platformtheme *this)

{
  float fVar1;
  float fVar2;

  if (this[0x604] == (platformtheme)0x0) {
    return;
  }
  if (*(int *)(this + 0x584) == 4) {
    QGraphicsItem::setPos(784.0,70.5);
    fVar2 = 76.0;
    fVar1 = 844.0;
  }
  else {
    QGraphicsItem::setPos(389.0,86.5);
    fVar2 = 92.0;
    fVar1 = 449.0;
  }
  QGraphicsItem::setPos(fVar1,fVar2);
  return;
}
