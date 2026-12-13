// 功能：功能未能确认；可见对 kfree_skb、kfree_skb_list 的调用。
// 名称：qdisc_reset
// 地址：0xc063d5b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_reset(int param_1)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(param_1 + 0x10) + 0x2c);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  kfree_skb(*(undefined4 *)(param_1 + 0x84));
  *(undefined4 *)(param_1 + 0x84) = 0;
  if (*(int *)(param_1 + 0x48) != 0) {
    kfree_skb_list();
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}
