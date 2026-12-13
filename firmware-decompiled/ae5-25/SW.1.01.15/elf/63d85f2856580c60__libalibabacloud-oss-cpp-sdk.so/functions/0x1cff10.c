// 功能：功能未能确认；函数体调用了 FUN_001d16c6、FUN_001cf90c。
// 名称：FUN_001cff10
// 地址：0x1cff10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001cff10(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 8) == 0) {
    FUN_001d16c6(*(undefined4 *)(param_2 + 4),param_2);
    (**(code **)(**(int **)(param_2 + 0x30) + 0x14))(*(undefined4 *)(param_2 + 0x30));
  }
  else {
    FUN_001cf90c(*(undefined4 *)(param_2 + 8),param_2);
  }
  return;
}
