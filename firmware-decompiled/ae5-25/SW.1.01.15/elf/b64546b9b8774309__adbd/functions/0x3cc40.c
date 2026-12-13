// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x50 处的操作。
// 名称：FUN_0003cc40
// 地址：0x3cc40
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0003cc40(int param_1)

{
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_000618f8(*(undefined4 *)(param_1 + 0x50));
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffff7;
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 0x80;
  return;
}
