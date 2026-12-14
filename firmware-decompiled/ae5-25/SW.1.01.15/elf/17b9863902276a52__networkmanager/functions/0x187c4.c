// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00017c9c、FUN_00017d80、pthread_mutex_destroy、sp、android::RefBase::~RefBase，使用字符串 "NetworkServiceImpl"，并访问全局量 PTR_FUN_00018884_1_0003ddd4，根据条件分支处理。
// 名称：FUN_000187c4
// 地址：0x187c4
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int * FUN_000187c4(int *param_1,int param_2,int *param_3)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  int iVar4;
  undefined1 auStack_30 [24];

  if (param_2 == 0) {
    ppuVar2 = (undefined **)*param_3;
  }
  else {
    ppuVar2 = &PTR_FUN_00018884_1_0003ddd4;
  }
  *param_1 = (int)ppuVar2;
  if (param_2 == 0) {
    ppuVar1 = (undefined **)param_3[3];
    puVar3 = ppuVar2[-3];
  }
  else {
    puVar3 = (undefined *)0x3c;
    ppuVar1 = &PTR_LAB_0001888c_1_0003de00;
  }
  *(undefined ***)((int)param_1 + (int)puVar3) = ppuVar1;
  FUN_00017c9c(auStack_30,"NetworkServiceImpl","NetworkServiceImpl","~NetworkServiceImpl",0);
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  param_1[1] = 0;
  FUN_00017d80(auStack_30);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 9));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 3));
  android::sp<accessory::ServiceNotifier>::~sp((sp<accessory::ServiceNotifier> *)(param_1 + 2));
  if (param_2 != 0) {
    param_3 = (int *)&DAT_0003d58c;
  }
  iVar4 = param_3[1];
  *param_1 = iVar4;
  *(int *)((int)param_1 + *(int *)(iVar4 + -0xc)) = param_3[2];
  if (param_2 << 0x1e < 0) {
    android::RefBase::~RefBase((RefBase *)(param_1 + 0xf));
  }
  return param_1;
}
