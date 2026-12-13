// 功能：功能未能确认；可见对 QGraphicsItem::hide、QGraphicsItem::setZValue 的调用。
// 名称：MASKobj_showInit
// 地址：0xcd858
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::MASKobj_showInit(bool, SenceEnum) */

void __thiscall platformtheme::MASKobj_showInit(platformtheme *this,int param_2,int param_3)

{
  QVariant *pQVar1;
  QVariant aQStack_20 [20];

  if (param_2 == 0) {
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x408) + 8));
    QGraphicsItem::setZValue(5.0);
    QGraphicsItem::setZValue(5.0);
    this[0x5d8] = (platformtheme)0x1;
  }
  else if (param_3 == 1) {
    QVariantAnimation::setDuration(*(int *)(this + 0x558));
    pQVar1 = *(QVariant **)(this + 0x558);
    QVariant::QVariant(aQStack_20,1.0);
    QVariantAnimation::setKeyValueAt(0.5263158,pQVar1);
    QVariant::~QVariant(aQStack_20);
  }
  else if ((param_3 == 2) || (param_3 == 3)) {
    QVariantAnimation::setDuration(*(int *)(this + 0x558));
  }
  return;
}
