// 功能：构造 QParallelAnimationGroup 对象。
// 名称：QParallelAnimationGroup
// 地址：0x414d9118
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QParallelAnimationGroup::QParallelAnimationGroup(QParallelAnimationGroupPrivate&, QObject*) */

QParallelAnimationGroup * __thiscall
QParallelAnimationGroup::QParallelAnimationGroup
          (QParallelAnimationGroup *this,QParallelAnimationGroupPrivate *param_1,QObject *param_2)

{
  QAnimationGroup::QAnimationGroup
            ((QAnimationGroup *)this,(QAnimationGroupPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41786920;
  return this;
}
