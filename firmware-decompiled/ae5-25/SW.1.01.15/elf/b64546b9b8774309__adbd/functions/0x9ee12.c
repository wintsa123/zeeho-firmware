// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xa0 处的操作。
// 名称：FUN_0009ee12
// 地址：0x9ee12
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0009ee12(int param_1)

{
  if (*(int *)(param_1 + 0xa0) != 0) {
    FUN_0008b9e6(*(undefined4 *)(param_1 + 0xa0));
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    FUN_0002dd6e(*(undefined4 *)(param_1 + 0xa4));
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  FUN_000a207a(param_1);
  return;
}
