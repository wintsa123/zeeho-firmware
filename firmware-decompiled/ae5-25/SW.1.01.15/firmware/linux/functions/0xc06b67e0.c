// 功能：向TCPv6请求块对应的客户端发送ACK：整理请求信息后调用tcp_v6_send_response。
// 名称：tcp_v6_reqsk_send_ack
// 地址：0xc06b67e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v6_reqsk_send_ack(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  bool bVar2;

  bVar2 = *(char *)(param_1 + 0x12) == '\n';
  if (bVar2) {
    iVar1 = *(int *)(param_3 + 0xd4);
  }
  else {
    iVar1 = *(int *)(param_1 + 900);
  }
  if (bVar2) {
    iVar1 = iVar1 + 1;
  }
  tcp_v6_send_response_constprop_0
            (param_2,iVar1,*(undefined4 *)(param_3 + 0xdc),
             *(uint *)(param_3 + 0x60) >> (*(byte *)(param_3 + 0xa8) >> 4),0xffff8ad0,
             *(undefined4 *)(param_3 + 0x78),*(undefined4 *)(param_1 + 0x14),0,0,0);
  return;
}
