// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、FUN_00017a08、operator_new、FUN_000177f8、FUN_000170d6，使用字符串 "[ServiceFramework]"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017b94
// 地址：0x17b94
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void * FUN_00017b94(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  void *pvVar2;
  undefined1 auStack_64 [4];
  int *local_60;
  void *local_5c;
  undefined1 auStack_58 [8];
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  int iStack_3c;
  int *local_38;
  void *local_34;
  undefined1 auStack_30 [24];

  FUN_0001631c(auStack_30,"[ServiceFramework]","ClientsManager","create",0);
  local_50 = 0;
  uStack_4c = 0;
  local_48 = 0;
  local_50 = FUN_00017a08();
  local_48 = param_1[0xd] + 1;
  param_1[0xd] = local_48;
  uStack_4c = param_2;
  pvVar2 = operator_new(0x40);
  FUN_000177f8(pvVar2,*param_1,&local_50);
  local_5c = pvVar2;
  local_60 = operator_new(4);
  *local_60 = 1;
  FUN_000170d6(auStack_64,param_1 + 1);
  local_44 = local_50;
  uStack_40 = uStack_4c;
  iStack_3c = local_48;
  local_34 = local_5c;
  local_38 = local_60;
  if (local_60 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_60);
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = *local_60 + 1;
    DataMemoryBarrier(0x1b);
  }
  FUN_00017abe(auStack_58,param_1 + 7,&local_44);
  FUN_00017a7e(&local_38);
  FUN_000170e6(auStack_64);
  pvVar2 = local_5c;
  FUN_00017a7e(&local_60);
  FUN_000163f4(auStack_30);
  return pvVar2;
}
