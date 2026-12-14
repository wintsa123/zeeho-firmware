// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、FUN_00019868、operator_new、FUN_0001b838、FUN_00018886，使用字符串 "[ServiceFramework]"，读写参数对象字段。
// 名称：FUN_0001bcb0
// 地址：0x1bcb0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001bcb0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [32];

  FUN_0001631c(auStack_58,"[ServiceFramework]","SubServiceProxyManager","create",0);
  FUN_00019868(auStack_40,param_5);
  pvVar1 = operator_new(0x68);
  FUN_0001b838(pvVar1,param_3,auStack_40,param_4,param_2);
  param_1[1] = pvVar1;
  puVar2 = operator_new(4);
  *param_1 = puVar2;
  *puVar2 = 1;
  FUN_00018886(auStack_40);
  FUN_000170d6(auStack_64,param_2 + 8);
  FUN_0001bad0(auStack_40,param_3,param_1);
  FUN_0001bb38(auStack_60,param_2 + 0x20,auStack_40);
  FUN_0001bafe(auStack_40);
  FUN_000170e6(auStack_64);
  FUN_000163f4(auStack_58);
  return param_1;
}
