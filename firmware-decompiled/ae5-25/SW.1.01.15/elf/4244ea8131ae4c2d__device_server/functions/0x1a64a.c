// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、android::RefBase::RefBase、operator_new、pthread_mutex_init、android::SortedVectorImpl::SortedVectorImpl，操作全局量 DAT_000412c4、PTR_LAB_0001a754_1_000412e8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a64a
// 地址：0x1a64a
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001a620) */
/* WARNING: Removing unreachable block (ram,0x0001a538) */

undefined4 * FUN_0001a64a(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  pthread_mutex_t *__mutex;
  void *pvVar2;
  int *piVar3;
  sp *psVar4;
  undefined4 uStack_24;

  uStack_24 = 1;
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &DAT_000412c4;
  param_1[2] = &PTR_LAB_0001a754_1_000412e8;
  __mutex = operator_new(0x34);
  uVar1 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)__mutex + 0x28) = 0;
  *(uint *)((int)__mutex + 0x2c) = uVar1;
  (__mutex->__data).__lock = 0;
  (__mutex->__data).__count = uVar1;
  (__mutex->__data).__owner = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  (__mutex->__data).__kind = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  (__mutex->__data).__nusers = 0;
  (__mutex->__data).field5_0x14.__spins = uVar1;
  __mutex[1].__data.__lock = 0;
  *(uint *)((int)__mutex + 0x1c) = uVar1;
  *(undefined4 *)((int)__mutex + 0x20) = 0;
  *(uint *)((int)__mutex + 0x24) = uVar1;
  *(undefined4 *)((int)__mutex + 0x2c) = 0;
  __mutex[2].__data.__lock = uVar1;
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)&__mutex[1].__data,8,0);
  param_1[1] = &__mutex->__data;
  __mutex[1].__data.__lock = (int)&PTR_FUN_00019f94_1_000411c4;
  *(undefined4 *)((int)__mutex + 0x2c) = 0;
  __mutex[2].__data.__lock = 0;
  pvVar2 = operator_new(0x10);
  FUN_0001a00c(pvVar2,__mutex);
  FUN_0001a4a4(__mutex + 2,pvVar2);
  psVar4 = (sp *)*param_2;
  if (psVar4 != (sp *)0x0) {
    android::RefBase::incStrong(psVar4 + *(int *)(*(int *)psVar4 + -0xc));
  }
  piVar3 = *(int **)((int)__mutex + 0x2c);
  if (piVar3 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
  }
  *(sp **)((int)__mutex + 0x2c) = psVar4;
  FUN_0001a4d2((sp<service_utils::UeventObserverNotifier> *)&uStack_24,__mutex + 2);
  service_utils::UeventObserver::add(psVar4);
  android::sp<service_utils::UeventObserverNotifier>::~sp
            ((sp<service_utils::UeventObserverNotifier> *)&uStack_24);
  return param_1;
}
