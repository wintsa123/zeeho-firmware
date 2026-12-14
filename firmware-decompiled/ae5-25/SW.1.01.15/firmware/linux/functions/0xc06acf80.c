// 功能：发送单个 UDPv6 数据报：按校验和设置计算伪头校验和，填充 UDP 头并调用 ip6_send_skb。
// 名称：udp_v6_send_skb
// 地址：0xc06acf80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint udp_v6_send_skb(int param_1,int param_2)

{
  uint *puVar1;
  char cVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;

  iVar12 = *(int *)(param_1 + 0x10);
  iVar9 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96);
  iVar7 = *(int *)(param_1 + 0xa8);
  iVar10 = *(int *)(param_1 + 0x54);
  cVar2 = *(char *)(iVar12 + 0x270);
  *(undefined2 *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96)) =
       *(undefined2 *)(param_2 + 0x46);
  uVar11 = iVar10 - (iVar9 - iVar7);
  uVar3 = *(undefined2 *)(param_2 + 0x44);
  *(undefined2 *)(iVar9 + 6) = 0;
  *(ushort *)(iVar9 + 4) = (ushort)((uVar11 & 0xff) << 8) | (ushort)(uVar11 >> 8) & 0xff;
  *(undefined2 *)(iVar9 + 2) = uVar3;
  if (cVar2 == '\0') {
    if ((*(byte *)(iVar12 + 0x269) & 1) == 0) {
      if ((*(byte *)(param_1 + 0x65) & 3) != 3) {
        uVar6 = csum_partial(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96),8,
                             *(undefined4 *)(param_1 + 0x6c));
        for (piVar8 = *(int **)(*(int *)(param_1 + 0xa0) + 8); piVar8 != (int *)0x0;
            piVar8 = (int *)*piVar8) {
          uVar6 = piVar8[0x1b] + uVar6 + (uint)CARRY4(piVar8[0x1b],uVar6);
        }
        goto LAB_c06acffa;
      }
      piVar8 = *(int **)(*(int *)(param_1 + 0xa0) + 8);
      iVar7 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96);
      if (piVar8 == (int *)0x0) {
        *(ushort *)(param_1 + 0x6c) = *(ushort *)(param_1 + 0x96);
        *(undefined2 *)(param_1 + 0x6e) = 6;
        uVar11 = __csum_ipv6_magic(param_2 + 0x30,param_2 + 0x20,
                                   uVar11 * 0x1000000 | (uVar11 >> 8 & 0xff) << 0x10 |
                                   (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18,0x11000000,0);
        *(short *)(iVar7 + 6) = (short)(uVar11 + (uVar11 >> 0x10 | uVar11 << 0x10) >> 0x10);
      }
      else {
        iVar9 = iVar7 - *(int *)(param_1 + 0xa8);
        uVar6 = skb_checksum(param_1,iVar9,*(int *)(param_1 + 0x54) - iVar9,0);
        *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
        *(uint *)(param_1 + 0x6c) = uVar6;
        do {
          puVar1 = (uint *)(piVar8 + 0x1b);
          piVar8 = (int *)*piVar8;
          uVar6 = *puVar1 + uVar6 + (uint)CARRY4(*puVar1,uVar6);
        } while (piVar8 != (int *)0x0);
        uVar11 = __csum_ipv6_magic(param_2 + 0x30,param_2 + 0x20,
                                   uVar11 * 0x1000000 | (uVar11 >> 8 & 0xff) << 0x10 |
                                   (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18,0x11000000,uVar6);
        uVar11 = ~(uVar11 + (uVar11 >> 0x10 | uVar11 << 0x10));
        if (uVar11 >> 0x10 == 0) {
          *(undefined2 *)(iVar7 + 6) = 0xffff;
        }
        else {
          *(short *)(iVar7 + 6) = (short)(uVar11 >> 0x10);
        }
      }
    }
    else {
      *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
    }
    uVar11 = ip6_send_skb(param_1);
    if (uVar11 == 0) goto LAB_c06ad184;
  }
  else {
    iVar10 = (uint)*(ushort *)(param_1 + 0x96) + *(int *)(param_1 + 0xa4);
    iVar7 = iVar10 - *(int *)(param_1 + 0xa8);
    uVar6 = *(int *)(param_1 + 0x54) - iVar7;
    if ((*(byte *)(*(int *)(param_1 + 0x10) + 0x270) & 2) != 0) {
      uVar4 = *(ushort *)(*(int *)(param_1 + 0x10) + 0x26c);
      uVar5 = (uint)uVar4;
      if ((int)uVar5 < (int)uVar6) {
        if (uVar5 != 0) {
          uVar6 = uVar5;
        }
        *(ushort *)(iVar10 + 4) = (ushort)((uVar5 & 0xff) << 8) | uVar4 >> 8;
      }
    }
    *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
    uVar6 = skb_checksum(param_1,iVar7,uVar6,0);
LAB_c06acffa:
    uVar11 = __csum_ipv6_magic(param_2 + 0x30,param_2 + 0x20,
                               uVar11 * 0x1000000 | (uVar11 >> 8 & 0xff) << 0x10 |
                               (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18,
                               (uint)*(byte *)(param_2 + 0xe) << 0x18,uVar6);
    uVar11 = ~(uVar11 + (uVar11 >> 0x10 | uVar11 << 0x10));
    if (uVar11 >> 0x10 == 0) {
      *(undefined2 *)(iVar9 + 6) = 0xffff;
    }
    else {
      *(short *)(iVar9 + 6) = (short)(uVar11 >> 0x10);
    }
    uVar11 = ip6_send_skb(param_1);
    if (uVar11 == 0) {
      if (cVar2 != '\0') {
        disableIRQinterrupts();
        _DAT_00000010 = _DAT_00000010 + 1;
        return 0;
      }
LAB_c06ad184:
      disableIRQinterrupts();
      _DAT_00000010 = _DAT_00000010 + 1;
      return 0;
    }
  }
  if (uVar11 == 0xffffff97) {
    iVar7 = 0;
    if ((1 << *(sbyte *)(iVar12 + 0x12) & 0xffffefbfU) != 0) {
      iVar7 = *(int *)(iVar12 + 0x1c8);
    }
    if ((*(byte *)(iVar7 + 0x3e) & 1) == 0) {
      if (cVar2 == '\0') {
        disableIRQinterrupts();
        _DAT_00000018 = _DAT_00000018 + 1;
        uVar11 = 0;
      }
      else {
        disableIRQinterrupts();
        _DAT_00000018 = _DAT_00000018 + 1;
        uVar11 = *(byte *)(iVar7 + 0x3e) & 1;
      }
    }
  }
  return uVar11;
}
