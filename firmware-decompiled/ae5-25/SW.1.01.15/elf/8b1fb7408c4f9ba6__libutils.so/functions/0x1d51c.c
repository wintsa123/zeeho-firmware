// 功能：实现 _threadLoop：处理相关业务逻辑；调用 android::Thread::_threadLoop、RefBase::incStrong、RefBase::createWeak、clear、exitPending，操作全局量 LAB_0001d5ce，根据条件分支处理，包含循环遍历。
// 名称：_threadLoop
// 地址：0x1d51c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Thread::_threadLoop(void*) */

undefined4 android::Thread::_threadLoop(void *param_1)

{
  Mutex *pMVar1;
  int iVar2;
  Mutex *local_30;
  Mutex *local_2c;
  Mutex *local_28;
  weakref_type *local_24;

  local_30 = *(Mutex **)((int)param_1 + 0x60);
  if (local_30 != (Mutex *)0x0) {
    RefBase::incStrong(local_30 + *(int *)(*(int *)local_30 + -0xc));
  }
  local_24 = (weakref_type *)0x0;
  local_28 = local_30;
  if (local_30 != (Mutex *)0x0) {
    local_24 = (weakref_type *)RefBase::createWeak(local_30 + *(int *)(*(int *)local_30 + -0xc));
  }
  sp<android::Thread>::clear((sp<android::Thread> *)((int)param_1 + 0x60));
  iVar2 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
  *(int *)((int)param_1 + 0x58) = iVar2;
  if (iVar2 == 0) {
    iVar2 = exitPending(param_1);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*(int *)param_1 + 0x14))(param_1);
    }
  }
  else {
    iVar2 = 0;
  }
  while( true ) {
    local_2c = (Mutex *)((int)param_1 + 0xc);
    Mutex::lock((Mutex *)((int)param_1 + 0xc));
    if ((iVar2 == 0) || (*(char *)((int)param_1 + 0x5c) != '\0')) break;
    Mutex::Autolock::~Autolock((Autolock *)&local_2c);
    sp<android::Thread>::clear((sp<android::Thread> *)&local_30);
    local_2c = (Mutex *)0x0;
    if ((local_28 != (Mutex *)0x0) &&
       (iVar2 = RefBase::weakref_type::attemptIncStrong(local_24,(Autolock *)&local_2c), iVar2 != 0)
       ) {
      local_2c = local_28;
    }
    pMVar1 = local_2c;
    if (local_2c != (Mutex *)0x0) {
      RefBase::incStrong(local_2c + *(int *)(*(int *)local_2c + -0xc));
    }
    if (local_30 != (Mutex *)0x0) {
      RefBase::decStrong((RefBase *)(local_30 + *(int *)(*(int *)local_30 + -0xc)),&local_30);
    }
    local_30 = pMVar1;
    sp<android::Thread>::~sp((sp<android::Thread> *)&local_2c);
    if (local_30 == (Mutex *)0x0) goto LAB_0001d5ce;
    iVar2 = (**(code **)(*(int *)param_1 + 0x14))(param_1);
  }
  *(undefined1 *)((int)param_1 + 0x5c) = 1;
  *(undefined1 *)((int)param_1 + 0x5d) = 0;
  *(undefined4 *)((int)param_1 + 8) = 0xffffffff;
  pthread_cond_broadcast((pthread_cond_t *)((int)param_1 + 0x28));
  Mutex::Autolock::~Autolock((Autolock *)&local_2c);
LAB_0001d5ce:
  if (local_28 != (Mutex *)0x0) {
    RefBase::weakref_type::decWeak(local_24,&local_28);
  }
  sp<android::Thread>::~sp((sp<android::Thread> *)&local_30);
  return 0;
}
