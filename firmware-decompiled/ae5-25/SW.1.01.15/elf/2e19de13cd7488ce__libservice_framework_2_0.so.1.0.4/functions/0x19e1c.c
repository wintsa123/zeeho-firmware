// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、FUN_00019868、operator_new、FUN_00019d80、android::RefBase::incStrong，使用字符串 "[ServiceFramework]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019e1c
// 地址：0x19e1c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_00019e1c(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  int *local_50;
  undefined1 auStack_4c [4];
  undefined4 local_48;
  undefined1 auStack_44 [4];
  int *local_40 [2];
  undefined1 auStack_38 [24];

  FUN_0001631c(auStack_38,"[ServiceFramework]","NotifierManager","addNotifier",0);
  FUN_00019868(local_40,param_3);
  piVar1 = operator_new(0x38);
  FUN_00019d80(piVar1,param_1,param_2,local_40,param_4);
  local_50 = piVar1;
  android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  FUN_00018886(local_40);
  piVar1 = (int *)*param_3;
  pcVar2 = *(code **)(*piVar1 + 0x18);
  local_40[0] = local_50;
  if (local_50 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_50 + -0xc) + (int)local_50));
  }
  (*pcVar2)(piVar1,local_40,0);
  if (local_40[0] != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*local_40[0] + -0xc) + (int)local_40[0]));
  }
  FUN_000170d6(auStack_4c,param_1 + 4);
  local_48 = param_2;
  FUN_0001989e(auStack_44,&local_50);
  FUN_00019ba8(local_40,param_1 + 0x1c,&local_48);
  FUN_00019884(auStack_44);
  FUN_000170e6(auStack_4c);
  FUN_00019884(&local_50);
  FUN_000163f4(auStack_38);
  return;
}
