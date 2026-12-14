// 功能：带metadata的隧道发送：解析外层地址族与dev，查路由并设置元数据，必要时pskb_expand_head后调用iptunnel_xmit，失败释放dst。
// 名称：ip_md_tunnel_xmit
// 地址：0xc0683d44
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_md_tunnel_xmit(int param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  ushort uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  byte bVar16;
  undefined4 auStack_58 [3];
  byte bStack_4c;
  undefined1 uStack_4a;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;

  uVar11 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  if (uVar11 != 0) {
    if ((int)((uint)*(ushort *)(uVar11 + 0x30) << 0x16) < 0) {
      iVar12 = uVar11 + 0x58;
    }
    else {
      if (*(int *)(uVar11 + 0x4c) == 0) goto LAB_c0683d72;
      iVar12 = *(int *)(uVar11 + 0x4c) + 0x16;
    }
    if ((iVar12 != 0) && ((*(byte *)(iVar12 + 0x41) & 3) == 1)) {
      __memzero(param_1 + 0x1c,0x10);
      uVar11 = (uint)*(byte *)(iVar12 + 0x2a);
      uVar13 = (uint)*(ushort *)(param_1 + 0x90);
      iVar15 = *(int *)(param_1 + 0xa4);
      iVar6 = iVar15 + uVar13;
      if (uVar11 == 1) {
        if (*(short *)(param_1 + 0x94) == 8) {
          uVar11 = (uint)*(byte *)(iVar6 + 1);
          goto LAB_c0683dac;
        }
        if (*(short *)(param_1 + 0x94) == -0x227a) {
          uVar11 = ((*(ushort *)(iVar15 + uVar13) & 0xf) << 8 |
                   (uint)(*(ushort *)(iVar15 + uVar13) >> 8)) >> 4;
          bVar16 = (byte)uVar11 & 0x1e;
        }
        else {
          bVar16 = 0;
        }
      }
      else {
LAB_c0683dac:
        bVar16 = (byte)uVar11 & 0x1e;
      }
      uVar7 = *(undefined4 *)(iVar12 + 0xc);
      uVar3 = *(undefined4 *)(iVar12 + 8);
      uVar8 = *(undefined4 *)(param_2 + 0x4c0);
      __memzero(auStack_58,0x30);
      uStack_4a = (undefined1)param_3;
      uStack_30 = 0;
      auStack_58[0] = uVar8;
      bStack_4c = bVar16;
      uStack_38 = uVar3;
      uStack_34 = uVar7;
      if (*(short *)(param_2 + 0x4f0) == 0) {
        uVar2 = ip_route_output_flow(*(undefined4 *)(param_2 + 0x490),auStack_58);
        if (uVar2 < 0xfffff001) {
          iVar4 = *(int *)(uVar2 + 0xc);
          if (iVar4 != param_2) {
            sVar1 = *(short *)(param_1 + 0x94);
            if (sVar1 == 8) {
              uVar13 = (uint)*(byte *)(iVar6 + 1);
LAB_c0683efa:
              uVar13 = uVar13 & 3;
              uVar14 = (uint)*(byte *)(iVar12 + 0x2b);
              if (uVar13 == 3) {
                uVar13 = 2;
              }
              uVar11 = uVar11 & 0xfc | uVar13;
              if (uVar14 != 0) goto LAB_c0683e2e;
              if (sVar1 != 8) {
                if (sVar1 != -0x227a) goto LAB_c0683f40;
                uVar14 = (uint)*(byte *)(iVar6 + 7);
                goto LAB_c0683e2e;
              }
              uVar14 = (uint)*(byte *)(iVar6 + 8);
              if (-1 < (int)((uint)*(ushort *)(iVar12 + 0x28) << 0x1f)) goto LAB_c0683f26;
LAB_c0683f30:
              uVar10 = 0x40;
            }
            else {
              if (sVar1 == -0x227a) {
                uVar13 = (uint)(*(ushort *)(iVar15 + uVar13) >> 0xc);
                goto LAB_c0683efa;
              }
              uVar14 = (uint)*(byte *)(iVar12 + 0x2b);
              uVar11 = uVar11 & 0xfc;
              if (uVar14 == 0) {
LAB_c0683f40:
                uVar14 = *(uint *)((*(uint *)(uVar2 + 0x14) & 0xfffffffc) + 0x24);
                if (uVar14 == 0) {
                  uVar14 = 0;
                }
                uVar14 = uVar14 & 0xff;
              }
LAB_c0683e2e:
              uVar10 = *(ushort *)(iVar12 + 0x28) & 1;
              if ((*(ushort *)(iVar12 + 0x28) & 1) != 0) goto LAB_c0683f30;
              if (sVar1 == 8) {
LAB_c0683f26:
                uVar10 = *(ushort *)(iVar6 + 6) & 0x40;
              }
            }
            uVar13 = (uint)*(ushort *)(param_2 + 0x15a);
            uVar9 = ((uint)*(ushort *)(iVar4 + 0x156) + (uint)*(ushort *)(iVar4 + 0x15a) &
                    0xfffffff0) + (uint)*(ushort *)(uVar2 + 0x38) + 0x24;
            if (uVar13 < uVar9) {
              *(short *)(param_2 + 0x15a) = (short)uVar9;
              uVar13 = uVar9 & 0xffff;
            }
            uVar9 = *(byte *)(param_1 + 0x62) & 1;
            if ((*(byte *)(param_1 + 0x62) & 1) == 0) {
              uVar5 = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4);
              if (uVar13 <= uVar5) goto LAB_c0683e90;
LAB_c0683e88:
              uVar13 = uVar13 - uVar5;
              uVar9 = uVar9 | uVar13;
            }
            else {
              uVar9 = *(uint *)(*(int *)(param_1 + 0xa0) + 0x20);
              uVar5 = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4);
              uVar9 = (uint)((uVar9 & 0xffff) - ((int)uVar9 >> 0x10) != 1);
              if (uVar5 < uVar13) goto LAB_c0683e88;
              uVar13 = 0;
            }
            if ((uVar9 == 0) ||
               (iVar12 = pskb_expand_head(param_1,uVar13 + 0x3f & 0xffffffc0,0,0x2080020),
               iVar12 == 0)) {
LAB_c0683e90:
              iptunnel_xmit(0,uVar2,param_1,uStack_38,uStack_34,param_3,uVar11,uVar14,uVar10,0);
              return;
            }
            dst_release(uVar2);
            *(int *)(param_2 + 0xe4) = *(int *)(param_2 + 0xe4) + 1;
            goto LAB_c0683d7c;
          }
          dst_release();
          *(int *)(param_2 + 0xec) = *(int *)(param_2 + 0xec) + 1;
        }
        else {
          *(int *)(param_2 + 0x10c) = *(int *)(param_2 + 0x10c) + 1;
        }
      }
    }
  }
LAB_c0683d72:
  *(int *)(param_2 + 0xdc) = *(int *)(param_2 + 0xdc) + 1;
LAB_c0683d7c:
  kfree_skb(param_1);
  return;
}
