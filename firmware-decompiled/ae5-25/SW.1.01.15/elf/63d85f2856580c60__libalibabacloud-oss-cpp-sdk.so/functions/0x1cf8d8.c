// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x20 处的操作。
// 名称：FUN_001cf8d8
// 地址：0x1cf8d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001cf8d8(int param_1)

{
  while (*(int *)(param_1 + 0x1c) != 0) {
    FUN_001cf980(param_1,*(undefined4 *)(param_1 + 0x1c));
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x20);
  return;
}
