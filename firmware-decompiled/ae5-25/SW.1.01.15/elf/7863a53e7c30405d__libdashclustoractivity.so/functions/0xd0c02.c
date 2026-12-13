// 功能：功能未能确认；可见对 QGraphicsItem::show、INFOobj_show 的调用。
// 名称：ACCobj_showInit
// 地址：0xd0c02
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::ACCobj_showInit(bool) */

void __thiscall platformtheme::ACCobj_showInit(platformtheme *this,bool param_1)

{
  if (param_1) {
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x440) + 8));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x448) + 8));
    INFOobj_show(this,*(undefined4 *)(this + 0x584));
    DashUiSheet(this);
    return;
  }
  QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x440) + 8));
  QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x448) + 8));
  return;
}
