// 功能：功能未能确认；可见将 0xffff 写入 param_1 偏移 0x28 处的操作。
// 名称：FUN_0001f3d8
// 地址：0x1f3d8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001f3d8(int param_1)

{
  if (*(char *)(param_1 + 0x2c) != '\0') {
    FUN_0001f3b8();
  }
  if (-1 < *(short *)(param_1 + 0x28)) {
    if (*(char *)(param_1 + 0x2b) == '\0') {
      FUN_0001f204(*(undefined4 *)(param_1 + 4),*(short *)(param_1 + 0x28) + 3);
    }
    *(undefined2 *)(param_1 + 0x28) = 0xffff;
  }
  return;
}
