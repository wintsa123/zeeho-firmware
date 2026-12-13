// 功能：功能未能确认；函数体调用了 FUN_001c7f26、FUN_001c7f0c。
// 名称：FUN_001c5dee
// 地址：0x1c5dee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c5dee(int param_1)

{
  if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) {
    FUN_001c7f26(param_1);
  }
  else {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -4;
    FUN_001c7f0c(param_1,*(undefined4 *)(param_1 + 0x18));
  }
  return;
}
