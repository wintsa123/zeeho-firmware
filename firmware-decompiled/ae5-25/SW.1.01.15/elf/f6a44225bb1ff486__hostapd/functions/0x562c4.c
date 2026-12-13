// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_000562c4
// 地址：0x562c4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000562c4(int param_1)

{
  if (0 < *(int *)(param_1 + 0x238)) {
    *(int *)(param_1 + 0x238) = *(int *)(param_1 + 0x238) + -1;
  }
  FUN_000337a0(2,"nl80211: Remove monitor interface: refcount=%d",*(undefined4 *)(param_1 + 0x238));
  if (*(int *)(param_1 + 0x238) < 1) {
    if (-1 < *(int *)(param_1 + 0x234)) {
      FUN_0004ee14(param_1);
      *(undefined4 *)(param_1 + 0x234) = 0xffffffff;
    }
    if (-1 < *(int *)(param_1 + 0x230)) {
      FUN_00032478();
      close(*(int *)(param_1 + 0x230));
      *(undefined4 *)(param_1 + 0x230) = 0xffffffff;
    }
  }
  return;
}
