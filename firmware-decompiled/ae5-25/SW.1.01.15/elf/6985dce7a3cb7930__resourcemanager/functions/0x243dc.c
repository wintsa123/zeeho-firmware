// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002304c、operator_new、FUN_00024130、FUN_0002504a、FUN_00022d64，操作全局量 PTR_LAB_00022528_1_0003fd80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000243dc
// 地址：0x243dc
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 *
FUN_000243dc(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  void *pvVar1;
  undefined4 local_28;
  int local_24;
  undefined4 *local_20;
  undefined4 *puStack_1c;

  local_28 = *param_3;
  local_24 = param_3[1];
  local_20 = param_3;
  puStack_1c = param_4;
  if (local_24 != 0) {
    FUN_0002304c();
  }
  pvVar1 = operator_new(0xdc);
  FUN_00024130(pvVar1,param_2,&local_28);
  *param_1 = pvVar1;
  param_1[1] = 0;
  puStack_1c = operator_new(0x10);
  puStack_1c[1] = 1;
  puStack_1c[2] = 1;
  puStack_1c[3] = pvVar1;
  *puStack_1c = &PTR_LAB_00022528_1_0003fd80;
  local_20 = (undefined4 *)*param_1;
  param_1[1] = puStack_1c;
  FUN_0002304c();
  FUN_0002504a(*param_1,&local_20);
  FUN_00022d64(&puStack_1c);
  FUN_00022d64(&local_24);
  return param_1;
}
