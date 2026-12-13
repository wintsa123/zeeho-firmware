// 功能：功能未能确认；可见对 skb_alloc、skb_put 的调用。
// 名称：skb_alloc_and_init
// 地址：0x19618
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

int skb_alloc_and_init(undefined4 param_1,void *param_2,size_t param_3)

{
  int iVar1;
  void *__dest;

  iVar1 = skb_alloc(param_3);
  if (iVar1 != 0) {
    __dest = (void *)skb_put(iVar1,param_3);
    memcpy(__dest,param_2,param_3);
    skb_set_pkt_type(iVar1,param_1);
  }
  return iVar1;
}
