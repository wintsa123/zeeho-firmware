// 功能：析构 QWaitCondition 对象。
// 名称：~QWaitCondition
// 地址：0x414e2058
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWaitCondition::~QWaitCondition() */

QWaitCondition * __thiscall QWaitCondition::~QWaitCondition(QWaitCondition *this)

{
  int iVar1;

  iVar1 = pthread_cond_destroy((pthread_cond_t *)(*(int *)this + 0x18));
  FUN_414e1ed8(iVar1,"QWaitCondition","cv destroy");
  iVar1 = pthread_mutex_destroy(*(pthread_mutex_t **)this);
  FUN_414e1ed8(iVar1,"QWaitCondition","mutex destroy");
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}
