// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c7b7c、FUN_001c7b96、FUN_001c7bb0、FUN_001c7bc6，根据条件分支处理，返回处理结果。
// 名称：FUN_001c5b0e
// 地址：0x1c5b0e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c5b0e(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  piVar1 = (int *)FUN_001c7b7c(param_1);
  if (*piVar1 != 0) {
    uVar2 = FUN_001c7b96(param_1);
    puVar3 = (undefined4 *)FUN_001c7bb0(piVar1);
    FUN_001c7bc6(uVar2,*puVar3);
  }
  *piVar1 = 0;
  return param_1;
}
