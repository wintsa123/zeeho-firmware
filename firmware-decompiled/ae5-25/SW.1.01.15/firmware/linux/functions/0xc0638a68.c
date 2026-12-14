// 功能：执行 skb 重定向：按 ifindex 在 RCU 下查设备，调用 __bpf_redirect 转发 skb，失败或设备不存在时释放 skb，返回 0/错误码。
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
