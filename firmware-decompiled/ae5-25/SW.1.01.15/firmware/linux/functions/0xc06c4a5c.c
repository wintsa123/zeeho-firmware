// 功能：功能未能确认；可见对 kfree_skb 的调用。
// 名称：pfkey_terminate_dump
// 地址：0xc06c4a5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void pfkey_terminate_dump(int param_1)

{
  if (*(int *)(param_1 + 0x1d8) == 0) {
    return;
  }
  if (*(int *)(param_1 + 500) != 0) {
    kfree_skb();
    *(undefined4 *)(param_1 + 500) = 0;
  }
  (**(code **)(param_1 + 0x1dc))(param_1);
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  return;
}
