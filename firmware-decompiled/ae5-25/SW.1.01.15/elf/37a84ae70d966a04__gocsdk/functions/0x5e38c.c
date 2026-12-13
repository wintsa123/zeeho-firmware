// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x24 处的操作。
// 名称：FUN_0005e38c
// 地址：0x5e38c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005e38c(int param_1)

{
  *(undefined1 *)(param_1 + 0x24) = 0;
  if (*(int *)(param_1 + 0x34) == 0) {
    FUN_00076780(*(undefined4 *)(param_1 + 0x30));
    return;
  }
  FUN_00076780(*(int *)(param_1 + 0x34));
  return;
}
