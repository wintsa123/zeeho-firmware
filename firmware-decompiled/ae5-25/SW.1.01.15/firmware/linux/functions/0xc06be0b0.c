// 功能：功能未能确认；可见对 ipip6_tunnel_lookup_constprop_0、ipv6_chk_prefix 的调用。
// 名称：ipip6_rcv
// 地址：0xc06be0b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipip6_rcv(int param_1)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;

  iVar11 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  iVar3 = ipip6_tunnel_lookup_constprop_0
                    (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar11 + 0xc),
                     *(undefined4 *)(iVar11 + 0x10));
  if (iVar3 == 0) {
    return 1;
  }
  if (*(char *)(iVar3 + 0x59) != ')' && *(char *)(iVar3 + 0x59) != '\0') goto LAB_c06be0e4;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)(param_1 + 0x9a) = *(undefined2 *)(param_1 + 0x98);
  uVar2 = (short)*(undefined4 *)(param_1 + 0xa8) - (short)*(int *)(param_1 + 0xa4);
  *(ushort *)(param_1 + 0x98) = uVar2;
  iVar6 = *(int *)(iVar3 + 0xc);
  *(int *)(param_1 + 0x14) = iVar6;
  if (*(int *)(iVar6 + 0x144) << 0x1c < 0) {
    for (piVar9 = *(int **)(iVar3 + 0x78); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
      if (*(int *)(iVar11 + 0xc) == piVar9[1]) {
        if ((int)((uint)*(ushort *)(piVar9 + 2) << 0x1f) < 0) {
          *(byte *)(param_1 + 0x67) = *(byte *)(param_1 + 0x67) | 3;
        }
        else {
          *(byte *)(param_1 + 0x67) = *(byte *)(param_1 + 0x67) & 0xfc | 2;
        }
        goto LAB_c06be136;
      }
    }
    iVar6 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
    if ((((*(uint *)(iVar6 + 0x10) | 2) != 0xfe5e0002) ||
        (*(int *)(iVar11 + 0xc) != *(int *)(iVar6 + 0x14))) ||
       (iVar11 = ipv6_chk_prefix(iVar6 + 8,*(undefined4 *)(iVar3 + 0xc)), iVar11 == 0))
    goto LAB_c06be1a2;
    *(byte *)(param_1 + 0x67) = *(byte *)(param_1 + 0x67) & 0xfc | 1;
LAB_c06be136:
    iVar11 = __iptunnel_pull_header(param_1,0,0xdd86,0,0);
    if (iVar11 != 0) goto LAB_c06be0e4;
    sVar1 = *(short *)(param_1 + 0x94);
    iVar11 = *(int *)(param_1 + 0xa4);
    if (sVar1 == 8) {
      uVar12 = (uint)*(ushort *)(param_1 + 0x98);
      uVar2 = (ushort)*(byte *)(iVar11 + uVar12 + 1);
    }
    else {
      if (sVar1 != -0x227a) goto LAB_c06be216;
      uVar12 = (uint)*(ushort *)(param_1 + 0x98);
      uVar2 = *(ushort *)(iVar11 + uVar12) >> 0xc;
    }
    iVar6 = (uint)*(ushort *)(param_1 + 0x9a) + iVar11;
    bVar8 = *(byte *)(iVar6 + 1) & 3;
    if ((uVar2 & 3) != 0) {
      if (bVar8 == 3) {
        if (sVar1 == 8) {
          if (uVar12 + 0x14 + iVar11 <= *(uint *)(param_1 + 0x9c)) {
            iVar11 = iVar11 + uVar12;
            uVar12 = *(byte *)(iVar11 + 1) + 1;
            if ((int)(uVar12 * 0x40000000) < 0) {
              *(byte *)(iVar11 + 1) = *(byte *)(iVar11 + 1) | 3;
              uVar12 = *(ushort *)(iVar11 + 10) + 0xfbff + (uVar12 & 3) * 0x100;
              if (0xfffe < uVar12) {
                uVar12 = uVar12 + 1;
              }
              *(short *)(iVar11 + 10) = (short)uVar12;
            }
          }
        }
        else if (((sVar1 == -0x227a) && (uVar12 + 0x28 + iVar11 <= *(uint *)(param_1 + 0x9c))) &&
                ((*(ushort *)(iVar11 + uVar12) >> 8 & 0x30) != 0)) {
          uVar7 = *(uint *)(iVar11 + uVar12);
          uVar10 = uVar7 | 0x3000;
          *(uint *)(iVar11 + uVar12) = uVar10;
          if ((*(byte *)(param_1 + 0x65) & 3) == 2) {
            uVar7 = ~uVar7;
            uVar12 = *(uint *)(param_1 + 0x6c) + uVar7 + uVar10 +
                     (uint)CARRY4(*(uint *)(param_1 + 0x6c),uVar7);
            if (uVar12 < uVar10) {
              uVar12 = uVar12 + 1;
            }
            *(uint *)(param_1 + 0x6c) = uVar12;
          }
        }
      }
LAB_c06be216:
      puVar5 = *(uint **)(*(int *)(iVar3 + 0xc) + 0x2b8);
      uVar12 = *puVar5;
      *puVar5 = uVar12 + 1;
      puVar5[1] = puVar5[1] + (uint)(0xfffffffe < uVar12);
      uVar12 = puVar5[2];
      uVar10 = *(uint *)(param_1 + 0x54);
      puVar5[2] = uVar12 + uVar10;
      puVar5[3] = puVar5[3] + (uint)CARRY4(uVar12,uVar10);
      netif_rx(param_1);
      return 0;
    }
    if (bVar8 != 3) {
      if (((*(byte *)(iVar6 + 1) & 3) != 0) && (iVar11 = net_ratelimit(), iVar11 != 0)) {
        printk(&DAT_c078b824,iVar6 + 0xc,*(undefined1 *)(iVar6 + 1));
      }
      goto LAB_c06be216;
    }
    iVar11 = net_ratelimit();
    if (iVar11 != 0) {
      printk(&DAT_c078b824,iVar6 + 0xc,*(undefined1 *)(iVar6 + 1));
    }
    *(int *)(*(int *)(iVar3 + 0xc) + 0xfc) = *(int *)(*(int *)(iVar3 + 0xc) + 0xfc) + 1;
  }
  else {
    if (*(int *)(iVar6 + 0x140) << 0x1b < 0) goto LAB_c06be136;
    iVar6 = *(int *)(param_1 + 0xa4) + (uint)uVar2;
    if ((*(short *)(iVar6 + 8) != 0x220) || (*(int *)(iVar11 + 0xc) == *(int *)(iVar6 + 10))) {
      if ((*(short *)(iVar6 + 0x18) == 0x220) && (*(int *)(iVar11 + 0x10) != *(int *)(iVar6 + 0x1a))
         ) {
        iVar4 = ipv6_chk_custom_prefix(iVar6 + 0x18,0x30);
        if (iVar4 == 0) {
          iVar4 = net_ratelimit();
          if (iVar4 != 0) {
            printk(&DAT_c078b7f4,iVar11 + 0xc,iVar6 + 8,iVar11 + 0x10,iVar6 + 0x18);
          }
          goto LAB_c06be1a2;
        }
      }
      goto LAB_c06be136;
    }
    iVar4 = net_ratelimit();
    if (iVar4 != 0) {
      printk(&DAT_c078b7c4,iVar11 + 0xc,iVar6 + 8,iVar11 + 0x10,iVar6 + 0x18);
    }
  }
LAB_c06be1a2:
  *(int *)(*(int *)(iVar3 + 0xc) + 0xd8) = *(int *)(*(int *)(iVar3 + 0xc) + 0xd8) + 1;
LAB_c06be0e4:
  kfree_skb(param_1);
  return 0;
}
