// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xd8c 处的操作。
// 名称：FUN_000d7b72
// 地址：0xd7b72
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d7b72(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xd88) = *(uint *)(param_1 + 0xd88) & ~(param_2 & 7);
  if ((int)(param_2 << 0x1f) < 0) {
    free(*(void **)(param_1 + 0xd8c));
    *(undefined4 *)(param_1 + 0xd8c) = 0;
  }
  if ((int)(param_2 << 0x1e) < 0) {
    free(*(void **)(param_1 + 0xd90));
    *(undefined4 *)(param_1 + 0xd90) = 0;
  }
  if ((int)(param_2 << 0x1d) < 0) {
    free(*(void **)(param_1 + 0xd94));
    *(undefined4 *)(param_1 + 0xd94) = 0;
  }
  return;
}
