// 功能：实现 GL_MutexLock：执行同步、等待或加解锁操作；调用 pthread_mutex_lock、pthread_self、pthread_mutex_unlock、pthread_equal，操作全局量 LAB_00012640、LAB_0001265e，根据条件分支处理，读写参数对象字段。
// 名称：GL_MutexLock
// 地址：0x1262c
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

bool GL_MutexLock(int param_1)

{
  pthread_t pVar1;
  int iVar2;
  int iVar3;
  pthread_mutex_t *__mutex;

  if (param_1 == 0) {
    return true;
  }
  if (*(int *)(param_1 + 0x54) == 0) {
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x24));
    if (iVar3 != 0) goto LAB_00012640;
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x3c));
LAB_0001265e:
    *(undefined4 *)(param_1 + 0x58) = 1;
    pVar1 = pthread_self();
    *(pthread_t *)(param_1 + 0x5c) = pVar1;
  }
  else {
    if (*(int *)(param_1 + 0x54) != 1) {
      iVar3 = -1;
      goto LAB_00012640;
    }
    __mutex = (pthread_mutex_t *)(param_1 + 0x3c);
    pthread_mutex_lock(__mutex);
    iVar3 = *(int *)(param_1 + 0x58);
    if (iVar3 == 0) {
LAB_00012686:
      pthread_mutex_unlock(__mutex);
      iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x24));
      pthread_mutex_lock(__mutex);
      if (iVar3 == 0) goto LAB_0001265e;
    }
    else {
      pVar1 = pthread_self();
      iVar2 = pthread_equal(*(pthread_t *)(param_1 + 0x5c),pVar1);
      if (iVar2 == 0) goto LAB_00012686;
      *(int *)(param_1 + 0x58) = iVar3 + 1;
      iVar3 = 0;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c));
LAB_00012640:
  return iVar3 != 0;
}
