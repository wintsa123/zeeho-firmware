// 功能：构造 QAbstractAnimation 对象。
// 名称：QAbstractAnimation
// 地址：0x414d43a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::QAbstractAnimation(QAbstractAnimationPrivate&, QObject*) */

QAbstractAnimation * __thiscall
QAbstractAnimation::QAbstractAnimation
          (QAbstractAnimation *this,QAbstractAnimationPrivate *param_1,QObject *param_2)

{
  QObject::QObject((QObject *)this,(QObjectPrivate *)param_1,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_41786658;
  QObject::setParent((QObject *)this);
  return this;
}
