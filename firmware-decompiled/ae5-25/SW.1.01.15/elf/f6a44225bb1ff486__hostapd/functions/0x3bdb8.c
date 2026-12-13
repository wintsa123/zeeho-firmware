// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_0003bdb8
// 地址：0x3bdb8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003bdb8(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    FUN_00032478();
    close(*(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  if (-1 < *(int *)(param_1 + 0x14)) {
    FUN_00032478();
    close(*(int *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  }
  return;
}
