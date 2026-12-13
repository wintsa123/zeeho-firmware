// 功能：功能未能确认；可见对 kfree_skb 的调用。
// 名称：kfree_skb_list
// 地址：0xc061b7a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void kfree_skb_list(int *param_1)

{
  int *piVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    piVar1 = (int *)*param_1;
    kfree_skb(param_1);
    param_1 = piVar1;
  } while (piVar1 != (int *)0x0);
  return;
}
