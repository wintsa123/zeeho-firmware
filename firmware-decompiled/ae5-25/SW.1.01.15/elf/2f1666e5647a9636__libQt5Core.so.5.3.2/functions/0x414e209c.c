// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：wakeOne
// 地址：0x414e209c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWaitCondition::wakeOne() */

void QWaitCondition::wakeOne(void)

{
  int *in_r0;
  int iVar1;
  undefined4 in_r3;
  int iVar2;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)*in_r0);
  FUN_414e1ed8(iVar1,"QWaitCondition::wakeOne()","mutex lock");
  iVar1 = *in_r0;
  iVar2 = *(int *)(iVar1 + 0x4c) + 1;
  if (*(int *)(iVar1 + 0x48) < iVar2) {
    *(int *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x48);
  }
  else {
    *(int *)(iVar1 + 0x4c) = iVar2;
  }
  iVar1 = pthread_cond_signal((pthread_cond_t *)(iVar1 + 0x18));
  FUN_414e1ed8(iVar1,"QWaitCondition::wakeOne()","cv signal");
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)*in_r0);
  FUN_414e1ed8(iVar1,"QWaitCondition::wakeOne()","mutex unlock",in_r3);
  return;
}
