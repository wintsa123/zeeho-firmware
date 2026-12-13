// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2da 处的操作。
// 名称：FUN_000b4f04
// 地址：0xb4f04
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b4f04(int *param_1)

{
  param_1[0x2d9] = 0;
  *(undefined2 *)(param_1 + 0x2da) = 0;
  param_1[0x2f3] = 0;
  FUN_0004e4e8();
  *(byte *)(param_1[4] + 0xc54) = *(byte *)(param_1[4] + 0xc54) & 0xf7;
  if (*(int *)(*param_1 + 0x60) == 0) {
    return;
  }
  FUN_000575b0();
  return;
}
