// 功能：功能未能确认；可见对 dev_get_by_index_rcu、kfree_skb 的调用。
// 名称：skb_do_redirect
// 地址：0xc0638a68
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
skb_do_redirect(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = dev_get_by_index_rcu(&DAT_c082e2c8,DAT_c082f204);
  DAT_c082f204 = 0;
  if (iVar1 == 0) {
    kfree_skb(param_1);
    return 0xffffffea;
  }
  uVar2 = __bpf_redirect(param_1,iVar1,DAT_c082f208,param_4);
  return uVar2;
}
