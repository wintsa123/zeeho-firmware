// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0018291c、FUN_0018294e、FUN_0018299e、FUN_001829ba、FUN_001738d4，读写参数对象字段。
// 名称：FUN_00174db6
// 地址：0x174db6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00174db6(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  void *local_20;
  void *local_1c;

  FUN_0018291c(auStack_28,param_3);
  FUN_0018294e(auStack_30,auStack_28);
  local_1c = (void *)FUN_0018299e(auStack_30);
  FUN_001829ba(auStack_24,param_3);
  uVar1 = FUN_001738d4(param_4);
  pvVar2 = operator_new(0x14,local_1c);
  FUN_001750b8(pvVar2,auStack_24,uVar1);
  local_20 = pvVar2;
  FUN_0017f308(auStack_24);
  FUN_00182a06(auStack_30,0);
  *param_1 = local_20;
  uVar1 = FUN_00182a24(local_20);
  *param_2 = uVar1;
  FUN_00182974(auStack_30);
  FUN_00182936(auStack_28);
  return param_1;
}
