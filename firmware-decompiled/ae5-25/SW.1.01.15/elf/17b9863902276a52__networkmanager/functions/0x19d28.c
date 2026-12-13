// 功能：功能未能确认；可见对 pthread_mutex_destroy、sp 的调用。
// 名称：FUN_00019d28
// 地址：0x19d28
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int * FUN_00019d28(int *param_1,int param_2,int *param_3)

{
  undefined **ppuVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  undefined1 auStack_28 [24];

  if (param_2 == 0) {
    ppuVar3 = (undefined **)*param_3;
  }
  else {
    ppuVar3 = &PTR_FUN_00019df8_1_0003e0c0;
  }
  *param_1 = (int)ppuVar3;
  if (param_2 == 0) {
    ppuVar1 = (undefined **)param_3[1];
    puVar4 = ppuVar3[-0x10];
  }
  else {
    puVar4 = (undefined *)0x0;
    ppuVar1 = &PTR_FUN_00019df8_1_0003e0c0;
  }
  *(undefined ***)((int)param_1 + (int)puVar4) = ppuVar1;
  if (param_2 == 0) {
    ppuVar3 = (undefined **)param_3[2];
    iVar2 = *(int *)(*param_1 + -0xc);
  }
  else {
    iVar2 = 0x40;
    ppuVar3 = &PTR_LAB_00019e00_1_0003e110;
  }
  *(undefined ***)((int)param_1 + iVar2) = ppuVar3;
  FUN_00017c9c(auStack_28,"NetworkManagerImpl","NetworkManagerImpl","~NetworkManagerImpl",0);
  FUN_00017d80(auStack_28);
  FUN_00018c90(param_1 + 0xb);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 5));
  FUN_00019d0c(param_1 + 4);
  FUN_000188c2(param_1 + 3);
  android::sp<service_utils::NetworkDetectorListener>::~sp
            ((sp<service_utils::NetworkDetectorListener> *)(param_1 + 2));
  FUN_00019cd8(param_1 + 1);
  if (param_2 << 0x1e < 0) {
    *param_1 = 0x3e000;
    *(undefined **)(param_1 + 0x10) = &DAT_0003e050;
    android::RefBase::~RefBase((RefBase *)(param_1 + 0x10));
  }
  return param_1;
}
