// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xa0 处的操作。
// 名称：FUN_4155fb94
// 地址：0x4155fb94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155fb94(int param_1)

{
  if (*(int *)(param_1 + 0xa0) != 0) {
    FUN_4155faf2();
  }
  *(undefined4 *)(param_1 + 0xa0) = 0;
  return;
}
