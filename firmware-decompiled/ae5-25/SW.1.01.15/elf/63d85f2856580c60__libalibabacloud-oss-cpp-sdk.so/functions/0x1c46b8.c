// 功能：功能未能确认；函数体调用了 FUN_001c5ecc、FUN_001c5ea4。
// 名称：FUN_001c46b8
// 地址：0x1c46b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c46b8(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x20) + -0x28) {
    FUN_001c5ecc(param_1,param_2);
  }
  else {
    FUN_001c5ea4(param_1,*(undefined4 *)(param_1 + 0x18),param_2);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 0x28;
  }
  return;
}
