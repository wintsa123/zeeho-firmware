// 功能：处理 sockaddr_ll 绑定：地址长度小于20字节或地址族不是 AF_PACKET(0x11)时返回-EINVAL；若 sll_protocol 为0则沿用套接字协议号(sk->num)，否则使用请求给出的协议，调用 packet_do_bind 绑定指定 sll_ifindex。
// 名称：packet_bind
// 地址：0xc06c1d7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 packet_bind(int param_1,short *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x14);
  if ((param_3 < 0x14) || (*param_2 != 0x11)) {
    return 0xffffffea;
  }
  if (param_2[1] == 0) {
    uVar2 = packet_do_bind(iVar1,0,*(undefined4 *)(param_2 + 2),*(undefined2 *)(iVar1 + 0x308));
    return uVar2;
  }
  uVar2 = packet_do_bind(iVar1,0,*(undefined4 *)(param_2 + 2));
  return uVar2;
}
