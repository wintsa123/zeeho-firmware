// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_0003bdec
// 地址：0x3bdec
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003bdec(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 8)) {
    FUN_00032478();
    close(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  if (-1 < *(int *)(param_1 + 0x10)) {
    FUN_00032478();
    close(*(int *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  }
  return;
}
