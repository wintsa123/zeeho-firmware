// 功能：功能未能确认；可见对 RtbFree 的调用。
// 名称：skb_free
// 地址：0x19140
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void skb_free(undefined4 *param_1)

{
  RtbFree(*param_1);
  *param_1 = 0;
  return;
}
