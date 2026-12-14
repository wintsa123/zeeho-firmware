// 功能：实现 cfcp_uio_send_msg：设置、写入或发送数据；调用 __alloc_skb、skb_put、memcpy、netlink_broadcast、printk，使用字符串 "sdssgl cfcp_uio_socket_upg. "，并访问全局量 DAT_00018ebc，根据条件分支处理。
// 名称：cfcp_uio_send_msg
// 地址：0x10688
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 cfcp_uio_send_msg(void *param_1,int param_2,size_t param_3)

{
  int iVar1;
  void *__dest;
  undefined4 uVar2;

  iVar1 = __alloc_skb(param_3,0x24000c0,0,0xffffffff);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    __dest = (void *)skb_put(iVar1,param_3);
    memcpy(__dest,param_1,param_3);
    *(undefined4 *)(iVar1 + 0x28) = 1;
    if (param_2 == 0) {
      uVar2 = netlink_broadcast(_LANCHOR0,iVar1,0,1,0x24000c0);
    }
    else {
      if (param_2 != 1) {
        return 0xffffffea;
      }
      printk("sdssgl cfcp_uio_socket_upg.\n");
      uVar2 = netlink_broadcast(DAT_00018ebc,iVar1,0,1,0x24000c0);
    }
  }
  return uVar2;
}
