// 功能：内部函数：中止执行流程或报告断言失败；调用 block、android::RefBase::RefBase、operator_new、memset、FUN_000269c4，使用字符串 "VolumeDetectorQueue"，并访问全局量 DAT_00042b7c，根据条件分支处理。
// 名称：FUN_00026d2e
// 地址：0x26d2e
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00026ce6) */
/* WARNING: Removing unreachable block (ram,0x00026b4e) */

int * FUN_00026d2e(int *param_1,undefined4 *param_2)

{
  void *__s;
  void *pvVar1;
  MessageQueue *this;
  char *__assertion;
  uint __line;
  int *piVar2;
  int iVar3;
  sp *psVar4;
  int *local_28;
  int *local_24;

  local_24 = (int *)0x1;
  local_28 = param_1;
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = (int)&DAT_00042b7c;
  param_1[2] = (int)&PTR_LAB_00026aec_1_00042ba0;
  __s = operator_new(0xb8);
  memset(__s,0,0xb8);
  FUN_000269c4(__s);
  param_1[1] = (int)__s;
  pvVar1 = operator_new(0x10);
  FUN_00024672(pvVar1,__s);
  FUN_000269d4((sp *)&local_24,pvVar1);
  this = operator_new(0x88);
  service_utils::MessageQueue::MessageQueue(this,(sp *)&local_24,100,"VolumeDetectorQueue");
  FUN_00019438((int)__s + 0x84,this);
  android::sp<android::MessageHandler>::~sp((sp<android::MessageHandler> *)&local_24);
  if (*(int *)((int)__s + 0x84) == 0) {
    __line = 0x402;
    __assertion = "detector->mMessageQueue.get()";
  }
  else {
    psVar4 = (sp *)*param_2;
    if (psVar4 == (sp *)0x0) {
      __line = 0x404;
      __assertion = "observer.get()";
    }
    else {
      android::RefBase::incStrong(psVar4 + *(int *)(*(int *)psVar4 + -0xc));
      piVar2 = *(int **)((int)__s + 0x8c);
      if (piVar2 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
      }
      iVar3 = *param_1;
      *(sp **)((int)__s + 0x8c) = psVar4;
      local_28 = param_1;
      android::RefBase::incStrong((void *)(*(int *)(iVar3 + -0xc) + (int)param_1));
      piVar2 = operator_new(0x10);
      FUN_00026710(piVar2,&local_28);
      local_24 = piVar2;
      android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
      service_utils::UeventObserver::add(psVar4);
      android::sp<service_utils::UeventObserverNotifier>::~sp
                ((sp<service_utils::UeventObserverNotifier> *)&local_24);
      FUN_00022f26(&local_28);
      pvVar1 = operator_new(0x10);
      FUN_000272cc();
      FUN_00026a06((int)__s + 0x90,pvVar1);
      if (*(int *)((int)__s + 0x90) != 0) {
        return param_1;
      }
      __line = 0x409;
      __assertion = "detector->mObserver.get()";
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"VolumeDetector.cpp",__line,
                "volume::VolumeDetector::VolumeDetector(android::sp<service_utils::UeventObserver>&)"
               );
}
