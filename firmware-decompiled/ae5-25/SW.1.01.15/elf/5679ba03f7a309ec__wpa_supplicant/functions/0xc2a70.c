// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x9b4 处的操作。
// 名称：FUN_000c2a70
// 地址：0xc2a70
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c2a70(int param_1)

{
  *(undefined4 *)(param_1 + 0x9b4) = 0;
  FUN_00020f40(*(undefined4 *)(param_1 + 0xa38));
  *(undefined4 *)(param_1 + 0xa38) = 0;
  FUN_0002a5f4(param_1 + 0x9e8);
  if ((*(int *)(param_1 + 0x9a4) != 0) || (*(int *)(param_1 + 0x99c) != 0)) {
    FUN_00020a34(param_1,2,"SME: Remove mobility domain");
    free(*(void **)(param_1 + 0x9a4));
    *(undefined4 *)(param_1 + 0x9a4) = 0;
    *(undefined4 *)(param_1 + 0x9a8) = 0;
    *(undefined4 *)(param_1 + 0x99c) = 0;
  }
  FUN_000c0aee(param_1);
  return;
}
