// 功能：向 recvmsg 的 msg 拷贝数据报并核算校验和：若 skb 校验和未验证先 __skb_checksum_complete，再调用 skb_copy_and_csum_datagram 写入 msg_iter；校验失败返回 -EINVAL。
// 名称：skb_copy_and_csum_datagram_msg
// 地址：0xc06209e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 skb_copy_and_csum_datagram_msg(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint auStack_1c [2];

  uVar2 = *(int *)(param_1 + 0x54) - param_2;
  if (uVar2 != 0) {
    if (*(uint *)(param_3 + 0x10) < uVar2) {
      iVar1 = __skb_checksum_complete();
      if (iVar1 != 0) {
        return 0xffffffea;
      }
      iVar1 = skb_copy_datagram_iter(param_1,param_2,param_3 + 8,uVar2);
      if (iVar1 != 0) {
        return 0xfffffff2;
      }
    }
    else {
      auStack_1c[0] =
           csum_partial(*(undefined4 *)(param_1 + 0xa8),param_2,*(undefined4 *)(param_1 + 0x6c));
      iVar1 = skb_copy_and_csum_datagram(param_1,param_2,param_3 + 8,uVar2,auStack_1c);
      if (iVar1 != 0) {
        return 0xfffffff2;
      }
      if (~(auStack_1c[0] + (auStack_1c[0] >> 0x10 | auStack_1c[0] << 0x10)) >> 0x10 != 0) {
        iov_iter_revert(param_3 + 8,uVar2);
        return 0xffffffea;
      }
      if (((*(byte *)(param_1 + 0x65) & 3) == 2) &&
         (-1 < (int)((uint)*(byte *)(param_1 + 0x66) << 0x1c))) {
        netdev_rx_csum_fault();
        return 0;
      }
    }
  }
  return 0;
}
