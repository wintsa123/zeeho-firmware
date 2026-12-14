// 功能：内部函数：中止执行流程或报告断言失败；调用 block、android::RefBase::RefBase、pthread_mutex_init、android::SortedVectorImpl::SortedVectorImpl、FUN_00017c9c，使用字符串 "NetworkManagerImpl"，并访问全局量 DAT_0003e050，根据条件分支处理。
// 名称：FUN_0001a244
// 地址：0x1a244
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001a204) */
/* WARNING: Removing unreachable block (ram,0x0001a058) */
/* WARNING: Removing unreachable block (ram,0x0001a064) */

undefined4 * FUN_0001a244(undefined4 *param_1)

{
  int *piVar1;
  NetworkDetector *this;
  int *piVar2;
  int *local_44;
  undefined1 auStack_40 [28];

  android::RefBase::RefBase((RefBase *)(param_1 + 0x10));
  param_1[0x10] = &DAT_0003e050;
  *param_1 = &PTR_FUN_00019df8_1_0003e0c0;
  *param_1 = &PTR_FUN_00019df8_1_0003e0c0;
  param_1[0x10] = &PTR_LAB_00019e00_1_0003e110;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 5),(pthread_mutexattr_t *)0x0);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(param_1 + 0xb),0x1c,0);
  param_1[0xb] = &PTR_FUN_00018c90_1_0003dee8;
  FUN_00017c9c(auStack_40,"NetworkManagerImpl","NetworkManagerImpl","NetworkManagerImpl",0);
  piVar1 = operator_new(0x14);
  FUN_00019fd4(piVar1,param_1);
  android::RefBase::incStrong
            ((void *)(*(int *)(*piVar1 + -0x28) +
                      *(int *)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0x28)) + -0xc) +
                     (int)piVar1));
  piVar2 = (int *)param_1[2];
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  param_1[2] = (int)piVar1 + *(int *)(*piVar1 + -0x28);
  this = operator_new(0x68);
  service_utils::NetworkDetector::NetworkDetector(this,false);
  android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  param_1[1] = this;
  FUN_0001ca78(&local_44);
  if (local_44 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_44 + -0x28) + (int)local_44));
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0x28) + (int)piVar1));
  }
  param_1[4] = local_44;
  FUN_00019d0c(&local_44);
  if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mWifiManager.get()","NetworkManagerImpl.cpp",0x133,
                  "network::NetworkManagerImpl::NetworkManagerImpl()");
  }
  FUN_00017d80(auStack_40);
  return param_1;
}
