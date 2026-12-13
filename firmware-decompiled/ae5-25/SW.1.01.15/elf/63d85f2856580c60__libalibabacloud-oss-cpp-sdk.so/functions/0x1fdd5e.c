// 功能：功能未能确认；函数体调用了 FUN_001fde10、FUN_001fde60。
// 名称：FUN_001fdd5e
// 地址：0x1fdd5e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001fdd5e(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 4) == *(int *)(param_1 + 8)) {
    uVar1 = FUN_001fde10(param_1);
    FUN_001fde60(param_1,uVar1,param_2);
  }
  else {
    FUN_001fddea(param_1,*(undefined4 *)(param_1 + 4),param_2);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x48;
  }
  return;
}
