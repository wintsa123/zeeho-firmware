// 功能：功能未能确认；函数体调用了 FUN_001c7b7c、FUN_001c7b96。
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
