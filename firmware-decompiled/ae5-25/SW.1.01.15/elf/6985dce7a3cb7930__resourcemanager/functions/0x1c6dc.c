// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::RefBase::RefBase、FUN_0001a502、pthread_mutex_init、android::String8::setTo、android::RefBase::incStrong，操作全局量 DAT_0003e9ac、PTR_FUN_0001d428_1_0003e9e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c6dc
// 地址：0x1c6dc
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_0001c6dc(int *param_1,int param_2,int *param_3,String8 *param_4,int param_5,int param_6,
                  undefined4 *param_7)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined **ppuVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 local_34;
  void *local_30;
  int local_2c [2];

  piVar8 = param_3;
  if (param_2 != 0) {
    android::RefBase::RefBase((RefBase *)(param_1 + 0x16));
    piVar8 = (int *)&DAT_0003e9ac;
  }
  FUN_0001a502(param_1,piVar8 + 1);
  if (param_2 == 0) {
    ppuVar5 = (undefined **)*param_3;
  }
  else {
    ppuVar5 = &PTR_FUN_0001d428_1_0003e9e0;
  }
  *param_1 = (int)ppuVar5;
  if (param_2 == 0) {
    ppuVar3 = (undefined **)param_3[8];
    puVar6 = ppuVar5[-3];
  }
  else {
    puVar6 = (undefined *)0x58;
    ppuVar3 = &PTR_LAB_0001d436_1_0003ea58;
  }
  *(undefined ***)((int)param_1 + (int)puVar6) = ppuVar3;
  if (param_2 == 0) {
    ppuVar5 = (undefined **)param_3[9];
  }
  else {
    ppuVar5 = &PTR_DAT_0003ea14;
  }
  param_1[9] = (int)ppuVar5;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0xf),(pthread_mutexattr_t *)0x0);
  param_1[8] = 0;
  android::String8::setTo((String8 *)(param_1 + 1));
  param_1[10] = param_5;
  param_1[0xb] = param_6;
  piVar8 = (int *)*param_7;
  if (piVar8 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar8 + -0xc) + (int)piVar8));
  }
  piVar7 = (int *)param_1[0xc];
  if (piVar7 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar7 + -0xc) + (int)piVar7));
  }
  param_1[0xc] = (int)piVar8;
  *(undefined1 *)(param_1 + 0x15) = 0;
  android::String8::String8((String8 *)&local_34,param_4);
  android::String8::append((char *)&local_34);
  pvVar1 = operator_new(0xc0);
  FUN_0001c38c(pvVar1,local_34,param_1);
  local_2c[0] = 0;
  local_30 = pvVar1;
  puVar2 = operator_new(0x10);
  puVar2[1] = 1;
  puVar2[2] = 1;
  iVar4 = param_1[0xd];
  puVar2[3] = pvVar1;
  *puVar2 = &PTR_LAB_00019c46_1_0003e7d0;
  param_1[0xd] = (int)local_30;
  local_2c[0] = param_1[0xe];
  param_1[0xe] = (int)puVar2;
  local_30 = (void *)iVar4;
  FUN_0001ab9c(local_2c);
  FUN_00023b84(param_1[0xd]);
  android::String8::~String8((String8 *)&local_34);
  return param_1;
}
