// 功能：功能未能确认；可见对 skb_release_head_state、skb_release_data 的调用。
// 名称：skb_release_all
// 地址：0xc061b740
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_release_all(int param_1)

{
  skb_release_head_state();
  if (*(int *)(param_1 + 0xa4) == 0) {
    return;
  }
  skb_release_data(param_1);
  return;
}
