// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001394c、operator_new、FUN_000138a4，操作全局量 PTR_FUN_00013740_1_00048cfc、DAT_000488a0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013638
// 地址：0x13638
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_00013638(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  uint local_14;

  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_00013740_1_00048cfc;
  for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
    param_1[local_14 + 1] = 0;
  }
  if ((param_2 & 1) != 0) {
    pvVar1 = operator_new(0x10);
    FUN_000138a4(pvVar1,&DAT_000488a0);
    param_1[1] = pvVar1;
    pvVar1 = operator_new(0x10);
    FUN_000138a4(pvVar1,&DAT_000488d4);
    param_1[2] = pvVar1;
  }
  if ((param_2 & 4) != 0) {
    pvVar1 = operator_new(0x10);
    FUN_000138a4(pvVar1,&DAT_00048908);
    param_1[3] = pvVar1;
  }
  if ((param_2 & 8) != 0) {
    pvVar1 = operator_new(0x10);
    FUN_000138a4(pvVar1,&DAT_0004893c);
    param_1[4] = pvVar1;
  }
  param_1[5] = 4;
  param_1[6] = 0;
  param_1[7] = 0;
  return param_1;
}
