// 功能：功能未能确认；可见对 QParallelAnimationGroup::QParallelAnimationGroup、QAbstractAnimation::setCurrentTime 的调用。
// 名称：AnimationObj_Creat
// 地址：0xcd59c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::AnimationObj_Creat() */

void __thiscall platformtheme::AnimationObj_Creat(platformtheme *this)

{
  QParallelAnimationGroup *pQVar1;
  platformtheme *ppVar2;
  platformtheme *ppVar3;

  ppVar2 = this + 0x4e8;
  do {
    pQVar1 = operator_new(8);
    QParallelAnimationGroup::QParallelAnimationGroup(pQVar1,(QObject *)0x0);
    *(QParallelAnimationGroup **)ppVar2 = pQVar1;
    QAbstractAnimation::setCurrentTime((int)pQVar1);
    ppVar3 = ppVar2 + 4;
    QAbstractAnimation::setLoopCount(*(int *)ppVar2);
    pQVar1 = operator_new(8);
    QParallelAnimationGroup::QParallelAnimationGroup(pQVar1,(QObject *)0x0);
    *(QParallelAnimationGroup **)(ppVar2 + 0x38) = pQVar1;
    QAbstractAnimation::setCurrentTime((int)pQVar1);
    QAbstractAnimation::setLoopCount(*(int *)(ppVar2 + 0x38));
    ppVar2 = ppVar3;
  } while (ppVar3 != this + 0x520);
  QGraphicsItem::setZValue(2.0);
  QGraphicsItem::setZValue(2.0);
  QGraphicsItem::setZValue(3.0);
  QGraphicsItem::setZValue(3.0);
  QGraphicsItem::setZValue(3.0);
  QGraphicsItem::setZValue(3.0);
  QGraphicsItem::setZValue(3.0);
  QGraphicsItem::setZValue(3.0);
  QGraphicsItem::setOpacity(0.0);
  QGraphicsItem::setOpacity(0.0);
  QGraphicsItem::setOpacity(0.0);
  QGraphicsItem::setOpacity(0.0);
  QGraphicsItem::setOpacity(0.0);
  QGraphicsItem::setOpacity(0.0);
  QGraphicsItem::setOpacity(0.0);
  QGraphicsItem::setOpacity(0.0);
  QGraphicsItem::setZValue(2.0);
  QGraphicsItem::setZValue(2.0);
  QGraphicsItem::setZValue(3.0);
  QGraphicsItem::setZValue(2.0);
  QGraphicsItem::setZValue(1.0);
  QGraphicsItem::setZValue(-1.0);
  QGraphicsItem::setZValue(-1.0);
  QGraphicsItem::setZValue(-1.0);
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xc4) + 8));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xb4) + 8));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xbc) + 8));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x7c) + 8));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xd4) + 8));
  QGraphicsItem::setOpacity(0.0);
  QGraphicsItem::setOpacity(0.0);
  QGraphicsItem::setOpacity(0.0);
  return;
}
