// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x7fe0 处的操作。
// 名称：FUN_00014170
// 地址：0x14170
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00014170(int param_1)

{
  *(undefined1 *)(param_1 + 0x7fe0) = 0;
  if (*(int *)(param_1 + 0x8008) != 0) {
    FUN_0003d978();
    *(undefined4 *)(param_1 + 0x8008) = 0;
  }
  return;
}
