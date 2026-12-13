// 功能：功能未能确认；可见对 nl_cb_put 的调用。
// 名称：FUN_000dac2c
// 地址：0xdac2c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000dac2c(int param_1)

{
  nl_cb_put(*(undefined4 *)(param_1 + 0x60));
  *(undefined4 *)(param_1 + 0x60) = 0;
  if (*(int *)(param_1 + 0x5c) == 0) {
    return;
  }
  FUN_000dab7c(param_1 + 0x5c,1);
  return;
}
