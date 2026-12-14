// 功能：UDPv6分片卸载：计算UDP校验和，按gso_size构造IPv6分片头并使用skb_segment切分报文，兼容隧道场景。
// 名称：udp6_ufo_fragment
// 地址：0xc06bab88
// 组件：Linux
// 反编译器：Ghidra 12.2

int udp6_ufo_fragment(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  void *__src;
  int extraout_r1;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puStack_24;

  iVar5 = *(int *)(param_1 + 0xa0);
  uVar10 = *(uint *)(param_1 + 0x54);
  uVar7 = (uint)*(ushort *)(iVar5 + 2);
  if (uVar7 < uVar10) {
    uVar4 = *(ushort *)(iVar5 + 6);
    if (((uint)uVar4 * 0x10000 == ((param_3 | 0x40000) & (uint)uVar4 * 0x10000)) &&
       ((*(int *)(iVar5 + 8) == 0 || ((param_3 & 0x40) != 0)))) {
      uVar2 = __udivsi3((uVar10 - 1) + uVar7,uVar7);
      *(undefined2 *)(iVar5 + 4) = uVar2;
      if (*(int *)(*(int *)(param_1 + 0xa0) + 0x1c) == 0) {
        ipv6_proxy_select_ident(&DAT_c082e2c8,param_1);
        return 0;
      }
      return 0;
    }
    if (((int)((uint)*(byte *)(param_1 + 0x66) << 0x1f) < 0) && ((uVar4 & 0x1800) != 0)) {
      iVar5 = skb_udp_tunnel_segment(param_1,1,param_3,param_4,1);
      return iVar5;
    }
    if (((uVar4 & 2) != 0) &&
       ((7 < uVar10 - *(int *)(param_1 + 0x58) ||
        ((7 < uVar10 &&
         (iVar5 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 8) - uVar10), iVar5 != 0)))))
       ) {
      iVar5 = (uint)*(ushort *)(param_1 + 0x96) + *(int *)(param_1 + 0xa4);
      iVar8 = (uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4);
      *(undefined2 *)(iVar5 + 6) = 0;
      uVar3 = skb_checksum(param_1,0,*(undefined4 *)(param_1 + 0x54));
      uVar7 = *(uint *)(param_1 + 0x54);
      uVar7 = __csum_ipv6_magic(iVar8 + 8,iVar8 + 0x18,
                                uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18,0x11000000,uVar3);
      uVar7 = ~(uVar7 + (uVar7 >> 0x10 | uVar7 << 0x10));
      if (uVar7 >> 0x10 == 0) {
        *(undefined2 *)(iVar5 + 6) = 0xffff;
      }
      else {
        *(short *)(iVar5 + 6) = (short)(uVar7 >> 0x10);
      }
      *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc | 1;
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x66) << 0x1e)) {
        param_3 = param_3 | 8;
      }
      iVar8 = (uint)*(ushort *)(param_1 + 0x9a) - *(int *)(param_1 + 0x38);
      iVar5 = iVar8 + 8;
      if ((int)(uint)*(ushort *)(param_1 + 0x9a) < iVar5) {
        iVar9 = *(int *)(param_1 + 0xa4);
        iVar6 = *(int *)(param_1 + 0xa8);
        iVar5 = pskb_expand_head(param_1,iVar5,0,0x2080020);
        if (iVar5 != 0) {
          return -0x16;
        }
        *(int *)(param_1 + 0x38) =
             ((*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4)) + *(int *)(param_1 + 0x38)) -
             (iVar6 - iVar9);
      }
      iVar5 = ip6_find_1stfragopt(param_1,&puStack_24);
      if (iVar5 < 0) {
        return iVar5;
      }
      uVar1 = *puStack_24;
      *puStack_24 = 0x2c;
      __src = (void *)(*(int *)(param_1 + 0xa4) + *(int *)(param_1 + 0x38));
      memmove((void *)((int)__src + -8),__src,
              ((uint)*(ushort *)(param_1 + 0x98) - (uint)*(ushort *)(param_1 + 0x9a)) + iVar8 +
              iVar5);
      iVar8 = *(int *)(param_1 + 0xa4);
      uVar4 = *(short *)(param_1 + 0x98) - 8;
      *(ushort *)(param_1 + 0x98) = uVar4;
      iVar5 = (uint)uVar4 + iVar5;
      iVar6 = iVar8 + iVar5;
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -8;
      *(short *)(param_1 + 0x9a) = *(short *)(param_1 + 0x9a) + -8;
      *(undefined1 *)(iVar8 + iVar5) = uVar1;
      *(undefined1 *)(iVar6 + 1) = 0;
      iVar5 = *(int *)(*(int *)(param_1 + 0xa0) + 0x1c);
      if (iVar5 == 0) {
        ipv6_proxy_select_ident(&DAT_c082e2c8,param_1);
        iVar5 = *(int *)(*(int *)(param_1 + 0xa0) + 0x1c);
        iVar8 = extraout_r1;
      }
      *(int *)(iVar6 + 4) = iVar5;
      iVar5 = skb_segment(param_1,iVar8,param_3,param_4);
      return iVar5;
    }
  }
  return -0x16;
}
