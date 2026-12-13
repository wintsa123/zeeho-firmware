// 功能：功能未能确认；可见对 skb_put 的调用。
// 名称：pskb_put
// 地址：0xc061cdec
// 组件：Linux
// 反编译器：Ghidra 12.2

void pskb_put(int param_1,int param_2,int param_3)

{
  if (param_2 == param_1) {
    skb_put();
    return;
  }
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + param_3;
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + param_3;
  skb_put();
  return;
}
