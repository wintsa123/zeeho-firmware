// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xde 处的操作。
// 名称：ncm_tx_tasklet
// 地址：0xc05da1a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ncm_tx_tasklet(int param_1)

{
  if ((*(char *)(param_1 + 0x10c) == '\0') && (*(int *)(param_1 + 0xd4) != 0)) {
    *(undefined1 *)(param_1 + 0xde) = 1;
    (**(code **)(*(int *)(*(int *)(param_1 + 0xd0) + 0x130) + 0x10))(0);
    *(undefined1 *)(param_1 + 0xde) = 0;
  }
  return;
}
