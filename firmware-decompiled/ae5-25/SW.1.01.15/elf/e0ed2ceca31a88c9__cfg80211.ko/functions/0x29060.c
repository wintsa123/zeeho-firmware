// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：FUN_00029060
// 地址：0x29060
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_00029060(int param_1)

{
  if (*(int *)(param_1 + 0x5c) == 0) {
    return;
  }
  kfree(*(undefined4 *)(*(int *)(param_1 + 0x5c) + 0xe8));
  kfree(*(undefined4 *)(param_1 + 0x5c));
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return;
}
