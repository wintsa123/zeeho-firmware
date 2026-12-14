// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::RefBase::RefBase、operator_new、pthread_mutex_init、__android_log_print、android::RefBase::incStrong，使用字符串 "UsbTest"，并访问全局量 DAT_00042014，根据条件分支处理。
// 名称：FUN_0001f4c4
// 地址：0x1f4c4
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001f4c4(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined *puVar2;
  pthread_mutex_t *__mutex;
  void *pvVar3;
  MessageQueue *this;
  int iVar4;
  undefined **ppuVar5;
  int *piVar6;
  int *piVar7;
  int *local_28;
  int *local_24 [2];

  if (param_2 == 0) {
    puVar2 = (undefined *)*param_3;
  }
  else {
    android::RefBase::RefBase((RefBase *)(param_1 + 3));
    puVar2 = &DAT_00042014;
  }
  *param_1 = puVar2;
  if (param_2 == 0) {
    ppuVar5 = (undefined **)param_3[1];
    iVar4 = *(int *)(puVar2 + -0xc);
  }
  else {
    iVar4 = 0xc;
    ppuVar5 = &PTR_LAB_0001f470_1_00042038;
  }
  *(undefined ***)((int)param_1 + iVar4) = ppuVar5;
  param_1[1] = 0xff;
  __mutex = operator_new(0x2c);
  uVar1 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)__mutex + 0x20) = 0;
  *(uint *)((int)__mutex + 0x24) = uVar1;
  (__mutex->__data).__lock = 0;
  (__mutex->__data).__count = uVar1;
  (__mutex->__data).__owner = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  (__mutex->__data).__kind = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  (__mutex->__data).__nusers = 0;
  (__mutex->__data).field5_0x14.__spins = uVar1;
  __mutex[1].__data.__lock = 0;
  *(uint *)((int)__mutex + 0x1c) = uVar1;
  *(undefined4 *)((int)__mutex + 0x24) = 0;
  *(uint *)((int)__mutex + 0x28) = uVar1;
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  __mutex[1].__data.__lock = 0;
  *(undefined4 *)((int)__mutex + 0x1c) = 0;
  *(undefined4 *)((int)__mutex + 0x20) = 0;
  *(undefined4 *)((int)__mutex + 0x24) = 0;
  __android_log_print(4,"UsbTest","[%s:%d] init UsbTest\n","UsbTest",0x1a4);
  piVar7 = (int *)*param_4;
  if (piVar7 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar7 + -0xc) + (int)piVar7));
  }
  piVar6 = *(int **)((int)__mutex + 0x24);
  if (piVar6 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar6 + -0xc) + (int)piVar6));
  }
  *(int **)((int)__mutex + 0x24) = piVar7;
  FUN_0001f0e0(param_1);
  if (param_1[1] != 0x4f) {
    if (*(int *)((int)__mutex + 0x20) == 0) {
      pvVar3 = operator_new(0x14);
      FUN_0001e91c(pvVar3,__mutex,param_1[1]);
      FUN_0001f2d8((sp *)local_24,pvVar3);
      this = operator_new(0x88);
      service_utils::MessageQueue::MessageQueue(this,(sp *)local_24,500,"UsbTestQueue");
      FUN_00019438((int)__mutex + 0x20,this);
      android::sp<android::MessageHandler>::~sp((sp<android::MessageHandler> *)local_24);
    }
    piVar7 = operator_new(0x10);
    FUN_0001e82e(piVar7,__mutex);
    local_28 = piVar7;
    android::RefBase::incStrong((void *)(*(int *)(*piVar7 + -0xc) + (int)piVar7));
    if (local_28 == (int *)0x0) {
      local_24[0] = local_28;
    }
    else {
      local_24[0] = (int *)((int)local_28 + *(int *)(*local_28 + -0x18));
      android::RefBase::incStrong
                ((void *)(*(int *)(*(int *)((int)local_28 + *(int *)(*local_28 + -0x18)) + -0xc) +
                         (int)local_24[0]));
    }
    pvVar3 = operator_new(0x60);
    FUN_0002017c(pvVar3,(sp *)local_24,param_1[1]);
    *(void **)((int)__mutex + 0x28) = pvVar3;
    FUN_0001d586((sp *)local_24);
    FUN_0001f4a8(&local_28);
  }
  param_1[2] = &__mutex->__data;
  return param_1;
}
