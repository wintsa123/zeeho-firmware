// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、FUN_00017a08、std::__cxx11::string::string、operator_new、FUN_00017860，使用字符串 "[ServiceFramework]"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017c64
// 地址：0x17c64
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void * FUN_00017c64(undefined4 *param_1,string *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  void *pvVar2;
  undefined1 auStack_70 [4];
  int *local_6c;
  void *local_68;
  undefined1 auStack_64 [8];
  undefined4 local_5c;
  undefined4 uStack_58;
  int local_54;
  undefined1 auStack_50 [24];
  undefined4 local_38;
  undefined4 uStack_34;
  int iStack_30;
  int *local_2c;
  void *local_28;

  FUN_0001631c(auStack_50,"[ServiceFramework]","ClientsManager","create",0);
  local_5c = 0;
  uStack_58 = 0;
  local_54 = 0;
  local_5c = FUN_00017a08();
  local_54 = param_1[0xd] + 1;
  param_1[0xd] = local_54;
  uStack_58 = param_4;
  std::__cxx11::string::string((string *)&local_38,param_2);
  pvVar2 = operator_new(0x40);
  FUN_00017860(pvVar2,*param_1,&local_5c,(string *)&local_38,param_3);
  local_68 = pvVar2;
  local_6c = operator_new(4);
  *local_6c = 1;
  std::__cxx11::string::_M_dispose();
  FUN_000170d6(auStack_70,param_1 + 1);
  local_38 = local_5c;
  uStack_34 = uStack_58;
  iStack_30 = local_54;
  local_28 = local_68;
  local_2c = local_6c;
  if (local_6c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_6c);
      bVar1 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar1);
    *local_6c = *local_6c + 1;
    DataMemoryBarrier(0x1b);
  }
  FUN_00017abe(auStack_64,param_1 + 7,(string *)&local_38);
  FUN_00017a7e(&local_2c);
  FUN_000170e6(auStack_70);
  pvVar2 = local_68;
  FUN_00017a7e(&local_6c);
  FUN_000163f4(auStack_50);
  return pvVar2;
}
