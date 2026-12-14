// 功能：将收到的 ICMP 错误报文排入 socket 错误队列：克隆 skb、剥去 IP 头并补充 sockaddr_in 与错误信息后调用 sock_queue_err_skb。
// 名称：ip_icmp_error
// 地址：0xc065922c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_icmp_error(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                  undefined4 param_5,int param_6)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = skb_clone(param_2,0x2080020);
  if (iVar2 == 0) {
    return;
  }
  iVar4 = *(int *)(iVar2 + 0xa4);
  *(undefined1 *)(iVar2 + 0x34) = 2;
  *(undefined4 *)(iVar2 + 0x30) = param_3;
  iVar3 = iVar4 + (uint)*(ushort *)(iVar2 + 0x96);
  *(undefined1 *)(iVar2 + 0x35) = *(undefined1 *)(iVar4 + (uint)*(ushort *)(iVar2 + 0x96));
  uVar1 = *(undefined1 *)(iVar3 + 1);
  *(short *)(iVar2 + 0x40) = ((short)iVar3 + 0x18) - ((short)iVar4 + *(short *)(iVar2 + 0x98));
  *(undefined1 *)(iVar2 + 0x36) = uVar1;
  *(undefined4 *)(iVar2 + 0x38) = param_5;
  *(undefined2 *)(iVar2 + 0x42) = param_4;
  *(undefined1 *)(iVar2 + 0x37) = 0;
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  iVar3 = skb_pull(iVar2,param_6 - *(int *)(iVar2 + 0xa8));
  if (iVar3 != 0) {
    *(short *)(iVar2 + 0x96) =
         (short)*(undefined4 *)(iVar2 + 0xa8) - (short)*(undefined4 *)(iVar2 + 0xa4);
    iVar3 = sock_queue_err_skb(param_1,iVar2);
    if (iVar3 == 0) {
      return;
    }
  }
  kfree_skb(iVar2);
  return;
}
