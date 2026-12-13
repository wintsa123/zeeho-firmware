// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_000e9724
// 地址：0xe9724
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000e9724(int param_1)

{
  if (0 < *(int *)(param_1 + 0x238)) {
    *(int *)(param_1 + 0x238) = *(int *)(param_1 + 0x238) + -1;
  }
  FUN_000204c8(2,"nl80211: Remove monitor interface: refcount=%d",*(undefined4 *)(param_1 + 0x238));
  if (*(int *)(param_1 + 0x238) < 1) {
    if (-1 < *(int *)(param_1 + 0x234)) {
      FUN_000e22cc(param_1);
      *(undefined4 *)(param_1 + 0x234) = 0xffffffff;
    }
    if (-1 < *(int *)(param_1 + 0x230)) {
      FUN_000256e0();
      close(*(int *)(param_1 + 0x230));
      *(undefined4 *)(param_1 + 0x230) = 0xffffffff;
    }
  }
  return;
}
