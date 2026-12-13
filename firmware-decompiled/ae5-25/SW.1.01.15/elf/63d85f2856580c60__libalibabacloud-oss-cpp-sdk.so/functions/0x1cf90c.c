// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x28 处的操作。
// 名称：FUN_001cf90c
// 地址：0x1cf90c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001cf90c(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x1c)) {
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x28);
  }
  if (param_2 == *(int *)(param_1 + 0x20)) {
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x24);
  }
  if (*(int *)(param_2 + 0x24) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x24) + 0x28) = *(undefined4 *)(param_2 + 0x28);
  }
  if (*(int *)(param_2 + 0x28) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x28) + 0x24) = *(undefined4 *)(param_2 + 0x24);
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  return;
}
