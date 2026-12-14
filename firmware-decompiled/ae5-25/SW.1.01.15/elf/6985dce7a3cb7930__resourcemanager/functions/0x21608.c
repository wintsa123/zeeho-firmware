// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::RefBase::RefBase、FUN_00020eac、pthread_mutex_init、android::SortedVectorImpl::SortedVectorImpl、android::RefBase::incStrong，操作全局量 DAT_0003f550、PTR_FUN_0002157c_1_0003f574，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021608
// 地址：0x21608
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_00021608(int *param_1,int param_2,int *param_3,char *param_4,undefined4 *param_5)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  int *piVar4;
  code *pcVar5;
  int *piVar6;
  int *local_3c;
  int *local_38;
  int *local_34;
  String16 aSStack_30 [4];
  int *local_2c [2];

  piVar6 = param_3;
  if (param_2 != 0) {
    android::RefBase::RefBase((RefBase *)(param_1 + 0x12));
    piVar6 = (int *)&DAT_0003f550;
  }
  FUN_00020eac(param_1,piVar6 + 1);
  if (param_2 == 0) {
    ppuVar2 = (undefined **)*param_3;
  }
  else {
    ppuVar2 = &PTR_FUN_0002157c_1_0003f574;
  }
  *param_1 = (int)ppuVar2;
  if (param_2 == 0) {
    ppuVar1 = (undefined **)param_3[5];
    puVar3 = ppuVar2[-3];
  }
  else {
    puVar3 = (undefined *)0x48;
    ppuVar1 = &PTR_LAB_00021584_1_0003f5a0;
  }
  *(undefined ***)((int)param_1 + (int)puVar3) = ppuVar1;
  param_1[1] = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 2),(pthread_mutexattr_t *)0x0);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(param_1 + 8),8,0);
  param_1[8] = (int)&PTR_FUN_00020cc8_1_0003f464;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(param_1 + 0xd),8,0);
  param_1[0xd] = (int)&PTR_FUN_00020d04_1_0003f490;
  piVar6 = (int *)*param_5;
  if (piVar6 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar6 + -0xc) + (int)piVar6));
  }
  piVar4 = (int *)param_1[1];
  if (piVar4 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
  }
  param_1[1] = (int)piVar6;
  android::defaultServiceManager();
  piVar6 = operator_new(0x10);
  FUN_00020e80(piVar6,param_1);
  local_38 = piVar6;
  android::RefBase::incStrong((void *)(*(int *)(*piVar6 + -0xc) + (int)piVar6));
  piVar6 = operator_new(0x1c);
  FUN_00021ca8(piVar6,&local_38);
  local_34 = piVar6;
  android::RefBase::incStrong((void *)(*(int *)(*piVar6 + -0xc) + (int)piVar6));
  pcVar5 = *(code **)(*local_3c + 0x18);
  android::String16::String16(aSStack_30,param_4);
  if (local_34 == (int *)0x0) {
    local_2c[0] = local_34;
  }
  else {
    local_2c[0] = local_34 + 1;
    android::RefBase::incStrong((void *)(*(int *)(local_34[1] + -0xc) + (int)local_2c[0]));
  }
  (*pcVar5)(local_3c,aSStack_30,local_2c,0);
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_2c);
  android::String16::~String16(aSStack_30);
  FUN_000215ec(&local_34);
  FUN_000215d2(&local_38);
  android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_3c);
  return param_1;
}
