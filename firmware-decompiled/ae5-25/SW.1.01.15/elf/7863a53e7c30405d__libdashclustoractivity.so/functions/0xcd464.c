// 功能：platformtheme：设置 QPropertyStartAnimation。
// 名称：setQPropertyStartAnimation
// 地址：0xcd464
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::setQPropertyStartAnimation(AnimateGroupEnum, QObject*, QByteArray const&, int,
   QVariant const&, QVariant const&, float, QVariant const&) */

QPropertyAnimation *
platformtheme::setQPropertyStartAnimation
          (float param_1,int param_2,int param_3,QObject *param_4,QByteArray *param_5)

{
  QPropertyAnimation *this;

  this = operator_new(8);
  QPropertyAnimation::QPropertyAnimation(this,param_4,param_5,(QObject *)0x0);
  QVariantAnimation::setDuration((int)this);
  QVariantAnimation::setStartValue((QVariant *)this);
  QVariantAnimation::setKeyValueAt(param_1,(QVariant *)this);
  QVariantAnimation::setEndValue((QVariant *)this);
  QAnimationGroup::addAnimation(*(QAbstractAnimation **)(param_2 + (param_3 + 0x13a) * 4));
  return this;
}
