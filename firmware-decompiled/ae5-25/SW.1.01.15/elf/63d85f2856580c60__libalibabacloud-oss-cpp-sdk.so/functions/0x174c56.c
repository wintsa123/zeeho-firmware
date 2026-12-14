// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001826d4、FUN_00182706、FUN_00182756、FUN_00182772、FUN_00173694，读写参数对象字段。
// 名称：FUN_00174c56
// 地址：0x174c56
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00174c56(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  void *local_20;
  void *local_1c;

  FUN_001826d4(auStack_28,param_3);
  FUN_00182706(auStack_30,auStack_28);
  local_1c = (void *)FUN_00182756(auStack_30);
  FUN_00182772(auStack_24,param_3);
  uVar1 = FUN_00173694(param_4);
  pvVar2 = operator_new(0x14,local_1c);
  FUN_00174fc6(pvVar2,auStack_24,uVar1);
  local_20 = pvVar2;
  FUN_0017f0d4(auStack_24);
  FUN_001827be(auStack_30,0);
  *param_1 = local_20;
  uVar1 = FUN_001827dc(local_20);
  *param_2 = uVar1;
  FUN_0018272c(auStack_30);
  FUN_001826ee(auStack_28);
  return param_1;
}
