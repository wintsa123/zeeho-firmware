// 功能：解析接收 skb 的 L2/L3 协议并配置传输层部分校验和：识别 VLAN、IPv4/IPv6（含扩展头）与 TCP/UDP，调用 skb_checksum_setup_ip 设置校验和，并按需用 __csum_ipv6_magic 重算 IP 首部校验和。
// 名称：skb_checksum_setup
// 地址：0xc061e1f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined2 * skb_checksum_setup(int param_1,int param_2)

{
  ushort uVar1;
  undefined2 *puVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  byte bVar12;

  if (*(short *)(param_1 + 0x94) == 8) {
    puVar2 = (undefined2 *)skb_maybe_pull_tail(param_1,0x14,0x80);
    if (-1 < (int)puVar2) {
      iVar8 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
      if ((*(ushort *)(iVar8 + 6) & 0xff3f) != 0) {
        return (undefined2 *)0xffffffb9;
      }
      uVar5 = *(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98)) & 0xf;
      puVar2 = (undefined2 *)skb_checksum_setup_ip(param_1,*(undefined1 *)(iVar8 + 9),uVar5 * 4);
      if (puVar2 < (undefined2 *)0xfffff001) {
        if (param_2 == 0) {
          return (undefined2 *)0x0;
        }
        iVar8 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
        uVar9 = *(uint *)(iVar8 + 0x10);
        uVar4 = *(uint *)(iVar8 + 0xc);
        uVar5 = (uint)*(byte *)(iVar8 + 9) + *(int *)(param_1 + 0x54) + uVar5 * -4;
        uVar6 = uVar9 + uVar4;
        uVar5 = uVar5 >> 8 | uVar5 * 0x1000000;
        uVar5 = uVar6 + uVar5 + CARRY4(uVar9,uVar4) +
                (uint)(CARRY4(uVar6,uVar5) || CARRY4(uVar6 + uVar5,(uint)CARRY4(uVar9,uVar4)));
        *puVar2 = (short)(uVar5 + (uVar5 >> 0x10 | uVar5 * 0x10000) >> 0x10);
        return (undefined2 *)0x0;
      }
    }
  }
  else {
    if (*(short *)(param_1 + 0x94) != -0x227a) {
      return (undefined2 *)0xffffffb9;
    }
    puVar2 = (undefined2 *)skb_maybe_pull_tail(param_1,0x28,0x100);
    if (-1 < (int)puVar2) {
      iVar8 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
      uVar1 = *(ushort *)(iVar8 + 4);
      bVar12 = *(byte *)(iVar8 + 6);
      uVar5 = 0x28;
      bVar11 = false;
LAB_c061e246:
      bVar10 = false;
      if (((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) + 0x28 < uVar5) {
        bVar3 = 0;
      }
      else {
        bVar3 = 1;
      }
      do {
        do {
          bVar7 = (bool)(bVar10 ^ 1);
          bVar10 = (bool)(bVar3 & bVar7);
          if (!bVar10) {
            if (bVar7 || bVar11) {
              return (undefined2 *)0xffffffb9;
            }
            puVar2 = (undefined2 *)skb_checksum_setup_ip(param_1,bVar12,uVar5);
            if ((undefined2 *)0xfffff000 < puVar2) {
              return puVar2;
            }
            if (param_2 == 0) {
              return (undefined2 *)0x0;
            }
            iVar8 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
            uVar5 = *(int *)(param_1 + 0x54) - uVar5;
            uVar5 = __csum_ipv6_magic(iVar8 + 8,iVar8 + 0x18,
                                      uVar5 * 0x1000000 | (uVar5 >> 8 & 0xff) << 0x10 |
                                      (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18,
                                      (uint)bVar12 << 0x18,0);
            *puVar2 = (short)(uVar5 + (uVar5 >> 0x10 | uVar5 << 0x10) >> 0x10);
            return (undefined2 *)0x0;
          }
          if (bVar12 == 0) goto switchD_c061e27a_caseD_2b;
        } while ((0x3c < bVar12) || (bVar12 < 0x2b));
        switch(bVar12) {
        case 0x2b:
        case 0x3c:
          goto switchD_c061e27a_caseD_2b;
        case 0x2c:
          uVar4 = uVar5 + 8;
          puVar2 = (undefined2 *)skb_maybe_pull_tail(param_1,uVar4,0x100);
          if ((int)puVar2 < 0) {
            return puVar2;
          }
          iVar8 = uVar5 + *(ushort *)(param_1 + 0x98);
          bVar12 = *(byte *)(*(int *)(param_1 + 0xa4) + iVar8);
          uVar5 = uVar4;
          if ((*(ushort *)(*(int *)(param_1 + 0xa4) + iVar8 + 2) & 63999) != 0) {
            bVar11 = bVar10;
          }
          goto LAB_c061e246;
        case 0x33:
          puVar2 = (undefined2 *)skb_maybe_pull_tail(param_1,uVar5 + 0xc,0x100);
          if ((int)puVar2 < 0) {
            return puVar2;
          }
          iVar8 = *(ushort *)(param_1 + 0x98) + uVar5;
          bVar12 = *(byte *)(*(int *)(param_1 + 0xa4) + iVar8);
          uVar5 = uVar5 + (*(byte *)(*(int *)(param_1 + 0xa4) + iVar8 + 1) + 2) * 4;
          goto LAB_c061e246;
        }
      } while( true );
    }
  }
  return puVar2;
switchD_c061e27a_caseD_2b:
  puVar2 = (undefined2 *)skb_maybe_pull_tail(param_1,uVar5 + 2,0x100);
  if ((int)puVar2 < 0) {
    return puVar2;
  }
  iVar8 = *(ushort *)(param_1 + 0x98) + uVar5;
  bVar12 = *(byte *)(*(int *)(param_1 + 0xa4) + iVar8);
  uVar5 = uVar5 + (*(byte *)(*(int *)(param_1 + 0xa4) + iVar8 + 1) + 1) * 8;
  goto LAB_c061e246;
}
