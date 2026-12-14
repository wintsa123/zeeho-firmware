// 功能：platformtheme::AnimationINTERACTION_Init：创建交互彩蛋用的 QVariantAnimation（父对象为本对象），线性缓动并连接 valueChanged 到 InteractionEggs_updata(QVariant)，动画值从 0 到 57(0x39)，加入 this+0x4fc 的动画组，连接 finished 到 hideInteractionEggs。
// 名称：AnimationINTERACTION_Init
// 地址：0xcd8f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::AnimationINTERACTION_Init() */

void __thiscall platformtheme::AnimationINTERACTION_Init(platformtheme *this)

{
  QVariantAnimation *this_00;
  QEasingCurve aQStack_28 [20];

  this_00 = operator_new(8);
  QVariantAnimation::QVariantAnimation(this_00,(QObject *)this);
  QEasingCurve::QEasingCurve(aQStack_28,0);
  QVariantAnimation::setEasingCurve((QEasingCurve *)this_00);
  QEasingCurve::~QEasingCurve(aQStack_28);
  QObject::connect(aQStack_28,this_00,"2valueChanged(QVariant)",this,
                   "1InteractionEggs_updata(QVariant)",0);
  QMetaObject::Connection::~Connection(aQStack_28);
  QVariantAnimation::setDuration((int)this_00);
  QVariant::QVariant((QVariant *)aQStack_28,0);
  QVariantAnimation::setStartValue((QVariant *)this_00);
  QVariant::~QVariant((QVariant *)aQStack_28);
  QVariant::QVariant((QVariant *)aQStack_28,0x39);
  QVariantAnimation::setEndValue((QVariant *)this_00);
  QVariant::~QVariant((QVariant *)aQStack_28);
  QAnimationGroup::addAnimation(*(QAbstractAnimation **)(this + 0x4fc));
  QObject::connect(aQStack_28,*(undefined4 *)(this + 0x4fc),"2finished()",this,
                   "1hideInteractionEggs()",0);
  QMetaObject::Connection::~Connection(aQStack_28);
  return;
}
