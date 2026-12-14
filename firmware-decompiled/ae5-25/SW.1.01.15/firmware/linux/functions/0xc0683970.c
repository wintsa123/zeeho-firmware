// 功能：IP隧道接收处理：解析隧道头、设置metadata与内层协议，更新统计；GSO时交gro_cells_receive，否则校验后netif_rx上送，错误则丢弃。
// 名称：ip_tunnel_rcv
// 地址：0xc0683970
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_tunnel_rcv(int param_1,int *param_2,ushort *param_3,int param_4,char param_5)

{
  ushort uVar1;
  short sVar2;
  bool bVar3;
  undefined2 uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint *puVar13;
  ushort uVar14;
  byte in_Q;

  uVar7 = (uint)*(ushort *)(param_1 + 0x44);
  if ((int)((uint)*param_3 << 0x17) < 0) {
    if (-1 < (int)(uVar7 << 0x17)) {
LAB_c0683a02:
      *(int *)(*(int *)(param_1 + 0xc) + 0xf8) = *(int *)(*(int *)(param_1 + 0xc) + 0xf8) + 1;
      *(int *)(*(int *)(param_1 + 0xc) + 0xd8) = *(int *)(*(int *)(param_1 + 0xc) + 0xd8) + 1;
      goto LAB_c0683a1a;
    }
  }
  else if ((int)(uVar7 << 0x17) < 0) goto LAB_c0683a02;
  iVar12 = param_2[0x29];
  uVar1 = *(ushort *)(param_2 + 0x26);
  if ((int)(uVar7 << 0x14) < 0) {
    if ((int)((uint)*param_3 << 0x14) < 0) {
      uVar7 = *(uint *)(param_3 + 4);
      uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
              uVar7 >> 0x18;
      if ((*(int *)(param_1 + 0x1c) == 0) || (-1 < (int)(uVar7 - *(int *)(param_1 + 0x1c)))) {
        *(uint *)(param_1 + 0x1c) = uVar7 + 1;
        iVar5 = param_2[0x29];
        goto LAB_c068399a;
      }
    }
    *(int *)(*(int *)(param_1 + 0xc) + 0x100) = *(int *)(*(int *)(param_1 + 0xc) + 0x100) + 1;
    *(int *)(*(int *)(param_1 + 0xc) + 0xd8) = *(int *)(*(int *)(param_1 + 0xc) + 0xd8) + 1;
LAB_c0683a1a:
    kfree_skb(param_2);
    return 0;
  }
  iVar5 = iVar12;
LAB_c068399a:
  sVar2 = (short)param_2[0x25];
  uVar7 = param_2[0x2a] - iVar5;
  *(short *)(param_2 + 0x26) = (short)uVar7;
  if (sVar2 == 8) {
    uVar14 = (ushort)*(byte *)(iVar5 + (uVar7 & 0xffff) + 1);
  }
  else {
    if (sVar2 != -0x227a) goto LAB_c0683a9c;
    uVar14 = *(ushort *)(iVar5 + (uVar7 & 0xffff)) >> 0xc;
  }
  uVar7 = uVar7 & 0xffff;
  iVar12 = iVar12 + (uint)uVar1;
  bVar6 = *(byte *)(iVar12 + 1) & 3;
  if ((uVar14 & 3) == 0) {
    if (bVar6 == 3) {
      if ((param_5 != '\0') && (iVar5 = net_ratelimit(), iVar5 != 0)) {
        printk(&DAT_c0787e98,iVar12 + 0xc,*(undefined1 *)(iVar12 + 1));
      }
      *(int *)(*(int *)(param_1 + 0xc) + 0xfc) = *(int *)(*(int *)(param_1 + 0xc) + 0xfc) + 1;
      *(int *)(*(int *)(param_1 + 0xc) + 0xd8) = *(int *)(*(int *)(param_1 + 0xc) + 0xd8) + 1;
      goto LAB_c0683a1a;
    }
    if ((((*(byte *)(iVar12 + 1) & 3) != 0) && (param_5 != '\0')) &&
       (iVar5 = net_ratelimit(), iVar5 != 0)) {
      printk(&DAT_c0787e98,iVar12 + 0xc,*(undefined1 *)(iVar12 + 1));
    }
  }
  else if (bVar6 == 3) {
    if (sVar2 == 8) {
      if (uVar7 + 0x14 + iVar5 <= (uint)param_2[0x27]) {
        iVar5 = uVar7 + iVar5;
        uVar7 = *(byte *)(iVar5 + 1) + 1;
        if ((int)(uVar7 * 0x40000000) < 0) {
          *(byte *)(iVar5 + 1) = *(byte *)(iVar5 + 1) | 3;
          uVar7 = *(ushort *)(iVar5 + 10) + 0xfbff + (uVar7 & 3) * 0x100;
          if (0xfffe < uVar7) {
            uVar7 = uVar7 + 1;
          }
          *(short *)(iVar5 + 10) = (short)uVar7;
        }
      }
    }
    else if (((sVar2 == -0x227a) && (uVar7 + 0x28 + iVar5 <= (uint)param_2[0x27])) &&
            ((*(ushort *)(iVar5 + uVar7) >> 8 & 0x30) != 0)) {
      uVar10 = *(uint *)(iVar5 + uVar7);
      uVar8 = uVar10 | 0x3000;
      *(uint *)(iVar5 + uVar7) = uVar8;
      if ((*(byte *)((int)param_2 + 0x65) & 3) == 2) {
        uVar10 = ~uVar10;
        uVar7 = param_2[0x1b] + uVar10 + uVar8 + (uint)CARRY4(param_2[0x1b],uVar10);
        if (uVar7 < uVar8) {
          uVar7 = uVar7 + 1;
        }
        param_2[0x1b] = uVar7;
      }
    }
  }
LAB_c0683a9c:
  puVar13 = *(uint **)(*(int *)(param_1 + 0xc) + 0x2b8);
  uVar8 = *puVar13;
  *puVar13 = uVar8 + 1;
  uVar7 = puVar13[2];
  puVar13[1] = puVar13[1] + (uint)(0xfffffffe < uVar8);
  uVar8 = param_2[0x15];
  puVar13[2] = uVar7 + uVar8;
  puVar13[3] = puVar13[3] + (uint)CARRY4(uVar7,uVar8);
  skb_scrub_packet(param_2);
  iVar12 = *(int *)(param_1 + 0xc);
  if (*(short *)(iVar12 + 0x154) == 1) {
    uVar4 = eth_type_trans(param_2);
    bVar6 = *(byte *)((int)param_2 + 0x65) & 3;
    *(undefined2 *)(param_2 + 0x25) = uVar4;
    if (bVar6 == 2) {
      uVar8 = param_2[0x1b];
      uVar7 = csum_partial(param_2[0x29] + (uint)*(ushort *)((int)param_2 + 0x9a),0xe,0);
      iVar12 = param_2[5];
      param_2[0x1b] = uVar8 + ~uVar7 + (uint)CARRY4(uVar8,~uVar7);
    }
    else if ((bVar6 == 3) &&
            ((int)((param_2[0x29] - param_2[0x2a]) + (uint)*(ushort *)(param_2 + 0x1b)) < 0)) {
      iVar12 = param_2[5];
      *(byte *)((int)param_2 + 0x65) = *(byte *)((int)param_2 + 0x65) & 0xfc;
    }
    else {
      iVar12 = param_2[5];
    }
  }
  else {
    param_2[5] = iVar12;
  }
  if (param_4 != 0) {
    param_2[0x12] = param_4;
  }
  if (*(int *)(iVar12 + 0x140) << 0x1f < 0) {
    iVar5 = *(int *)(param_1 + 0x84);
    if ((iVar5 == 0) ||
       ((((int)((uint)*(byte *)((int)param_2 + 0x62) << 0x1f) < 0 &&
         ((*(uint *)(param_2[0x28] + 0x20) & 0xffff) != 1)) ||
        ((*(uint *)(iVar12 + 0x88) & 0x4000) == 0)))) {
      netif_rx(param_2);
      return 0;
    }
    if (*(uint *)(iVar5 + 8) < 0x3e9) {
      puVar9 = *(undefined4 **)(iVar5 + 4);
      *param_2 = iVar5;
      param_2[1] = (int)puVar9;
      *puVar9 = param_2;
      *(int **)(iVar5 + 4) = param_2;
      iVar12 = *(int *)(iVar5 + 8) + 1;
      *(int *)(iVar5 + 8) = iVar12;
      if (iVar12 != 1) {
        return 0;
      }
      uVar7 = *(uint *)(iVar5 + 0x18);
      iVar12 = uVar7 << 0x1e;
      if (iVar12 < 0) {
        return 0;
      }
      disableIRQinterrupts();
      uVar10 = *(uint *)(iVar5 + 0x18);
      uVar8 = uVar10 | 1;
      *(uint *)(iVar5 + 0x18) = uVar8;
      if ((int)(uVar10 << 0x1f) < 0) {
        return 0;
      }
      __napi_schedule(iVar5 + 0x10,uVar8,
                      (uint)(byte)((iVar12 == 0) << 3 | ((uVar7 & 4) != 0) << 2 | in_Q) << 0x1b);
      return 0;
    }
  }
  piVar11 = (int *)(iVar12 + 0x124);
  HintPreloadData(piVar11);
  do {
    ExclusiveAccess(piVar11);
    bVar3 = (bool)hasExclusiveAccess(piVar11);
  } while (!bVar3);
  *piVar11 = *piVar11 + 1;
  kfree_skb(param_2);
  return 0;
}
