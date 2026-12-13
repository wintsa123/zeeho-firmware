// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2c 处的操作。
// 名称：FUN_0001f3b8
// 地址：0x1f3b8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001f3b8(int param_1)

{
  if (*(char *)(param_1 + 0x2b) == '\0') {
    FUN_0001f278(*(undefined4 *)(param_1 + 4),0,1);
  }
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  return;
}
