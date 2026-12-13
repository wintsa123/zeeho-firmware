// 功能：发出 QSequentialAnimationGroup 的 currentAnimationChanged 信号。
// 名称：currentAnimationChanged
// 地址：0x414d8464
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialAnimationGroup::currentAnimationChanged(QAbstractAnimation*) */

void __thiscall
QSequentialAnimationGroup::currentAnimationChanged
          (QSequentialAnimationGroup *this,QAbstractAnimation *param_1)

{
  QAbstractAnimation *local_14;
  void *local_10;
  QAbstractAnimation **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
