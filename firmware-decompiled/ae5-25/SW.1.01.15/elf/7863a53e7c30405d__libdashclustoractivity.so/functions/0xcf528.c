// 功能：platformtheme::AnimationMASK_Init：为 this+0x408 的控件创建 "opacity" QPropertyAnimation 并保存到 this+0x558，起止值为 1.0→0.0，加入 this+0x4f0 的动画组。
// 名称：AnimationMASK_Init
// 地址：0xcf528
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::AnimationMASK_Init() */

void __thiscall platformtheme::AnimationMASK_Init(platformtheme *this)

{
  QPropertyAnimation *this_00;
  QVariant *pQVar1;
  QObject *pQVar2;
  QByteArray aQStack_28 [20];

  pQVar2 = *(QObject **)(this + 0x408);
  QByteArray::QByteArray(aQStack_28,"opacity",-1);
  this_00 = operator_new(8);
  QPropertyAnimation::QPropertyAnimation(this_00,pQVar2,aQStack_28,(QObject *)0x0);
  *(QPropertyAnimation **)(this + 0x558) = this_00;
  QByteArray::~QByteArray(aQStack_28);
  QVariantAnimation::setDuration(*(int *)(this + 0x558));
  pQVar1 = *(QVariant **)(this + 0x558);
  QVariant::QVariant((QVariant *)aQStack_28,1.0);
  QVariantAnimation::setStartValue(pQVar1);
  QVariant::~QVariant((QVariant *)aQStack_28);
  pQVar1 = *(QVariant **)(this + 0x558);
  QVariant::QVariant((QVariant *)aQStack_28,0.0);
  QVariantAnimation::setEndValue(pQVar1);
  QVariant::~QVariant((QVariant *)aQStack_28);
  QAnimationGroup::addAnimation(*(QAbstractAnimation **)(this + 0x4f0));
  return;
}
