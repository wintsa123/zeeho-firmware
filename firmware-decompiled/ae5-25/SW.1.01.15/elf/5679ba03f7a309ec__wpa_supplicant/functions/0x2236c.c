// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xe30 处的操作。
// 名称：FUN_0002236c
// 地址：0x2236c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002236c(int param_1)

{
  *(byte *)(param_1 + 0xe24) = *(byte *)(param_1 + 0xe24) & 0xfe;
  FUN_000257a0(0x218cf,param_1 + 0xe24,0);
  if (*(int *)(param_1 + 0xe28) != 0) {
    FUN_000218ce(param_1 + 0xe24,0);
  }
  *(undefined1 *)(param_1 + 0xe30) = 1;
  FUN_00022338(param_1);
  return;
}
