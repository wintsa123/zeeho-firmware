// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x60 处的操作。
// 名称：FUN_000c9594
// 地址：0xc9594
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000c9594(int param_1)

{
  if (*(int *)(param_1 + 0x5c) == 4) {
    FUN_000f56e4(*(undefined4 *)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 0x60) = 0;
    return;
  }
  if (*(int *)(param_1 + 0x5c) == 5) {
    FUN_000ca66c(*(undefined4 *)(param_1 + 0x60));
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}
