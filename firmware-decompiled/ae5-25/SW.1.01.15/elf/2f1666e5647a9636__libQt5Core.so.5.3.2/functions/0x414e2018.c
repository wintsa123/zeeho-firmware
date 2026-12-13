// 功能：构造 QWaitCondition 对象。
// 名称：QWaitCondition
// 地址：0x414e2018
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWaitCondition::QWaitCondition() */

QWaitCondition * __thiscall QWaitCondition::QWaitCondition(QWaitCondition *this)

{
  pthread_mutex_t *__mutex;
  int iVar1;

  __mutex = operator_new(0x50);
  *(__pthread_mutex_s **)this = &__mutex->__data;
  iVar1 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  FUN_414e1ed8(iVar1,"QWaitCondition","mutex init");
  FUN_414e1f60(*(int *)this + 0x18,"QWaitCondition");
  iVar1 = *(int *)this;
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(undefined4 *)(iVar1 + 0x4c) = 0;
  return this;
}
