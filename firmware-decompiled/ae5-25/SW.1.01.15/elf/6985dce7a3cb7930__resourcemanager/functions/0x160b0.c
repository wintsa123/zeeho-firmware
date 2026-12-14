// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、android::RefBase::RefBase、android::RefBase::incStrong、FUN_00021828、android::RefBase::decStrong，使用字符串 "ResourceManager"，并访问全局量 DAT_0003db3c，根据条件分支处理。
// 名称：FUN_000160b0
// 地址：0x160b0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015eec) */
/* WARNING: Removing unreachable block (ram,0x00015ea8) */
/* WARNING: Removing unreachable block (ram,0x00015e8a) */
/* WARNING: Removing unreachable block (ram,0x00015ea0) */
/* WARNING: Removing unreachable block (ram,0x00015eb4) */

undefined4 * FUN_000160b0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *local_30;
  int *local_2c [2];

  android::RefBase::RefBase((RefBase *)(param_1 + 6));
  *param_1 = &DAT_0003db3c;
  param_1[6] = &DAT_0003db64;
  param_1[1] = &DAT_0003dae4;
  param_1[6] = &DAT_0003db18;
  *param_1 = &PTR_LAB_00014fc4_1_0003dba4;
  param_1[6] = &PTR_LAB_00015df8_1_0003dc00;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  local_30 = param_1 + 1;
  param_1[1] = &PTR_LAB_00015e08_1_0003dbcc;
  android::RefBase::incStrong(param_1 + 6);
  FUN_00021828(local_2c,"ResourceManager",&local_30);
  if (local_2c[0] != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_2c[0] + -0xc) + (int)local_2c[0]));
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  param_1[2] = local_2c[0];
  FUN_00015ce8(local_2c);
  local_2c[0] = (int *)param_1[2];
  if (local_2c[0] != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_2c[0] + -0xc) + (int)local_2c[0]));
  }
  piVar1 = operator_new(0x10);
  FUN_00015b88(piVar1,local_2c);
  android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  piVar2 = (int *)param_1[3];
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  param_1[3] = piVar1;
  piVar1 = operator_new(0x10);
  FUN_00015bf0(piVar1,local_2c);
  android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  piVar2 = (int *)param_1[4];
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  param_1[4] = piVar1;
  piVar1 = operator_new(0xb8);
  FUN_000180dc(piVar1,param_1 + 4,param_1 + 3);
  android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  piVar2 = (int *)param_1[5];
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  param_1[5] = piVar1;
  FUN_00015b6c(local_2c);
  FUN_00015e36(&local_30);
  return param_1;
}
