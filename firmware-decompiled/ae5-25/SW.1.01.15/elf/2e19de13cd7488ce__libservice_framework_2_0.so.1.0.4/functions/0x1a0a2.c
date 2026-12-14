// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000170d6、FUN_000170a6、FUN_000170e6，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001a0a2
// 地址：0x1a0a2
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_0001a0a2(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uStack_14;

  uStack_14 = param_2;
  FUN_000170d6(&uStack_14,param_1 + 3,param_3,param_4,param_1);
  for (puVar1 = (undefined4 *)*param_1; param_1 != puVar1; puVar1 = (undefined4 *)*puVar1) {
    FUN_000170a6(puVar1[2]);
  }
  FUN_000170e6(&uStack_14);
  return;
}
