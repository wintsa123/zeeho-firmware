// 功能：回复IPv6 TCP SYN-ACK：inet6_csk_route_req查请求路由，tcp_make_synack构造报文，计算TCP校验和后经ip6_xmit发送。
// 名称：tcp_v6_send_synack
// 地址：0xc06b5bac
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcp_v6_send_synack(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                      undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;

  iVar6 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar6 = *(int *)(param_1 + 0x1c8);
  }
  if (((param_2 == 0) && (param_2 = inet6_csk_route_req(param_1,param_3,param_4,6), param_2 == 0))
     || (iVar1 = tcp_make_synack(param_1,param_2,param_4,param_5,param_6), iVar1 == 0)) {
    iVar6 = -0xc;
  }
  else {
    puVar7 = (undefined4 *)(param_4 + 0x24);
    iVar8 = (uint)*(ushort *)(iVar1 + 0x96) + *(int *)(iVar1 + 0xa4);
    if ((*(byte *)(iVar1 + 0x65) & 3) == 3) {
      uVar4 = *(uint *)(iVar1 + 0x54);
      uVar4 = __csum_ipv6_magic(param_4 + 0x34,puVar7,
                                uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18,0x6000000,0);
      *(short *)(iVar8 + 0x10) = (short)(uVar4 + (uVar4 >> 0x10 | uVar4 << 0x10) >> 0x10);
      *(undefined2 *)(iVar1 + 0x6e) = 0x10;
      *(undefined2 *)(iVar1 + 0x6c) = *(undefined2 *)(iVar1 + 0x96);
    }
    else {
      uVar4 = *(uint *)(iVar1 + 0x54);
      uVar2 = csum_partial(iVar8,(uint)(*(byte *)(iVar8 + 0xc) >> 4) << 2,
                           *(undefined4 *)(iVar1 + 0x6c));
      uVar4 = __csum_ipv6_magic(param_4 + 0x34,puVar7,
                                uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18,0x6000000,uVar2);
      *(ushort *)(iVar8 + 0x10) = ~(ushort)(uVar4 + (uVar4 >> 0x10 | uVar4 << 0x10) >> 0x10);
    }
    uVar2 = *(undefined4 *)(param_4 + 0x28);
    uVar3 = *(undefined4 *)(param_4 + 0x2c);
    uVar5 = *(undefined4 *)(param_4 + 0x30);
    *(undefined4 *)(param_3 + 0x20) = *puVar7;
    *(undefined4 *)(param_3 + 0x24) = uVar2;
    *(undefined4 *)(param_3 + 0x28) = uVar3;
    *(undefined4 *)(param_3 + 0x2c) = uVar5;
    if (((int)((uint)*(byte *)(iVar6 + 0x3e) << 0x1d) < 0) &&
       (iVar8 = *(int *)(param_4 + 0xb4), iVar8 != 0)) {
      *(uint *)(param_3 + 0x40) =
           *(uint *)(*(int *)(iVar8 + 0xa4) + (uint)*(ushort *)(iVar8 + 0x98)) & 0xffff0f00;
      iVar8 = *(int *)(param_4 + 0xb0);
    }
    else {
      iVar8 = *(int *)(param_4 + 0xb0);
    }
    if (iVar8 == 0) {
      iVar8 = *(int *)(iVar6 + 0x5c);
    }
    iVar6 = ip6_xmit(param_1,iVar1,param_3,*(undefined4 *)(param_1 + 0x140),iVar8,
                     *(undefined1 *)(iVar6 + 0x41));
    if (iVar6 == 2) {
      iVar6 = 0;
    }
  }
  return iVar6;
}
