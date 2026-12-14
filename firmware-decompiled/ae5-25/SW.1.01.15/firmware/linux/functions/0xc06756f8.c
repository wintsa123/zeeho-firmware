// 功能：UDP UFO 分段：带 GSO 标志的报文转交 skb_udp_tunnel_segment；否则校验 UDP 长度与分段条件，必要时用 skb_checksum 计算校验和、设置 CHECKSUM_PARTIAL 并调用 skb_segment 切分，异常返回 -EINVAL。
// 名称：udp4_ufo_fragment
// 地址：0xc06756f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 udp4_ufo_fragment(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;

  iVar5 = *(int *)(param_1 + 0xa0);
  if (((*(byte *)(param_1 + 0x66) & 1) != 0) && ((*(ushort *)(iVar5 + 6) & 0x1800) != 0)) {
    uVar2 = skb_udp_tunnel_segment();
    return uVar2;
  }
  if ((int)((uint)*(ushort *)(iVar5 + 6) << 0x1e) < 0) {
    uVar7 = *(uint *)(param_1 + 0x54);
    if (uVar7 - *(int *)(param_1 + 0x58) < 8) {
      if (uVar7 < 8) {
        return 0xffffffea;
      }
      iVar5 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 8) - uVar7);
      if (iVar5 == 0) {
        return 0xffffffea;
      }
      iVar5 = *(int *)(param_1 + 0xa0);
      uVar7 = *(uint *)(param_1 + 0x54);
    }
    uVar9 = (uint)*(ushort *)(iVar5 + 2);
    if (uVar9 < uVar7) {
      uVar3 = (uint)*(ushort *)(iVar5 + 6) * 0x10000;
      if ((uVar3 == ((param_3 | 0x40000) & uVar3)) &&
         ((*(int *)(iVar5 + 8) == 0 || ((param_3 & 0x40) != 0)))) {
        uVar1 = __udivsi3((uVar7 - 1) + uVar9,uVar9);
        *(undefined2 *)(iVar5 + 4) = uVar1;
        return 0;
      }
      iVar5 = (uint)*(ushort *)(param_1 + 0x96) + *(int *)(param_1 + 0xa4);
      iVar6 = (uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4);
      *(undefined2 *)(iVar5 + 6) = 0;
      uVar7 = skb_checksum(param_1,0,*(undefined4 *)(param_1 + 0x54));
      uVar8 = *(uint *)(iVar6 + 0xc);
      uVar9 = *(uint *)(iVar6 + 0x10);
      uVar3 = *(int *)(param_1 + 0x54) + 0x11;
      uVar4 = uVar7 + uVar9;
      bVar10 = CARRY4(uVar4,uVar8) || CARRY4(uVar4 + uVar8,(uint)CARRY4(uVar7,uVar9));
      uVar4 = uVar4 + uVar8 + CARRY4(uVar7,uVar9);
      uVar7 = uVar3 >> 8 | uVar3 * 0x1000000;
      uVar7 = uVar4 + uVar7 + bVar10 +
              (uint)(CARRY4(uVar4,uVar7) || CARRY4(uVar4 + uVar7,(uint)bVar10));
      uVar7 = ~(uVar7 + (uVar7 >> 0x10 | uVar7 * 0x10000));
      uVar1 = (undefined2)(uVar7 >> 0x10);
      if (uVar7 >> 0x10 == 0) {
        uVar1 = 0xffff;
      }
      *(undefined2 *)(iVar5 + 6) = uVar1;
      *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc | 1;
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x66) << 0x1e)) {
        param_3 = param_3 | 8;
      }
      uVar2 = skb_segment(param_1,1,param_3,param_4);
      return uVar2;
    }
  }
  return 0xffffffea;
}
