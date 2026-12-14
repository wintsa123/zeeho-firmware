// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::RefBase::RefBase、FUN_0001a502、FUN_0001f0b4、FUN_00016f54、android::String8::String8，操作全局量 DAT_0003f030、PTR_FUN_00020a70_1_0003f070，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f490
// 地址：0x1f490
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_0001f490(int *param_1,int param_2,int *param_3,int param_4,undefined4 param_5,
                  SortedVectorImpl *param_6,SortedVectorImpl *param_7,int param_8,int param_9,
                  undefined4 *param_10,int param_11,int param_12)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  int *piVar4;
  int *piVar5;

  piVar5 = param_3;
  if (param_2 != 0) {
    android::RefBase::RefBase((RefBase *)(param_1 + 0x39));
    piVar5 = (int *)&DAT_0003f030;
  }
  FUN_0001a502(param_1,piVar5 + 1);
  piVar5 = param_3;
  if (param_2 != 0) {
    piVar5 = (int *)&DAT_0003f030;
  }
  FUN_0001f0b4(param_1 + 10,piVar5 + 8);
  if (param_2 == 0) {
    ppuVar2 = (undefined **)*param_3;
  }
  else {
    ppuVar2 = &PTR_FUN_00020a70_1_0003f070;
  }
  *param_1 = (int)ppuVar2;
  if (param_2 == 0) {
    ppuVar1 = (undefined **)param_3[10];
    puVar3 = ppuVar2[-3];
  }
  else {
    puVar3 = (undefined *)0xe4;
    ppuVar1 = &PTR_LAB_00020a84_1_0003f14c;
  }
  *(undefined ***)((int)param_1 + (int)puVar3) = ppuVar1;
  if (param_2 == 0) {
    ppuVar2 = (undefined **)param_3[0xb];
  }
  else {
    ppuVar2 = &PTR_LAB_000203c8_1_0003f0cc;
  }
  param_1[9] = (int)ppuVar2;
  if (param_2 == 0) {
    ppuVar2 = (undefined **)param_3[0xc];
  }
  else {
    ppuVar2 = &PTR_DAT_0003f100;
  }
  param_1[10] = (int)ppuVar2;
  FUN_00016f54(param_1 + 0x16);
  param_1[0x21] = -1;
  param_1[0x22] = -1;
  param_1[0x23] = 0;
  param_1[0x24] = -1;
  param_1[0x25] = -1;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  android::String8::String8((String8 *)(param_1 + 0x26));
  android::String8::String8((String8 *)(param_1 + 0x27));
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(param_1 + 0x28),0x10,0);
  param_1[0x28] = (int)&PTR_FUN_000141e8_1_0003d7fc;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(param_1 + 0x2d),0x10,0);
  param_1[0x2d] = (int)&PTR_FUN_000141e8_1_0003d7fc;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x33),(pthread_mutexattr_t *)0x0);
  android::String8::setTo((String8 *)(param_1 + 1));
  param_1[8] = 2;
  param_1[0xb] = param_4;
  android::String8::setTo((String8 *)(param_1 + 1));
  android::SortedVectorImpl::operator=((SortedVectorImpl *)(param_1 + 0xc),param_6);
  android::SortedVectorImpl::operator=((SortedVectorImpl *)(param_1 + 0x11),param_7);
  param_1[0x1b] = param_8;
  param_1[0x1c] = param_9;
  piVar5 = (int *)*param_10;
  if (piVar5 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar5 + -0xc) + (int)piVar5));
  }
  piVar4 = (int *)param_1[0x1d];
  if (piVar4 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
  }
  param_1[0x1d] = (int)piVar5;
  param_1[0x1e] = param_11;
  param_1[0x1f] = param_12;
  *(undefined2 *)(param_1 + 0x32) = 0;
  return param_1;
}
