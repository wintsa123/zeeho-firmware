// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xb28 处的操作。
// 名称：FUN_0006466c
// 地址：0x6466c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0006466c(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_0009d8a4(*(undefined4 *)(param_1 + 0xb28));
  *(undefined4 *)(param_1 + 0xb28) = 0;
  FUN_0009d8a4(*(undefined4 *)(param_1 + 0xb18));
  *(undefined4 *)(param_1 + 0xb18) = 0;
  FUN_0009d8a4(*(undefined4 *)(param_1 + 0xb24));
  *(undefined4 *)(param_1 + 0xb24) = 0;
  FUN_0009d8a4(*(undefined4 *)(param_1 + 0xb1c));
  *(undefined4 *)(param_1 + 0xb1c) = 0;
  FUN_0009d8a4(*(undefined4 *)(param_1 + 0xb20));
  *(undefined4 *)(param_1 + 0xb20) = 0;
  return;
}
