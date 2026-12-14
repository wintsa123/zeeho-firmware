// 功能：TCP GSO 分段：校验 TCP 头与 gso_size/mss，处理 GSO 部分标记并调用 skb_segment 切分为多个段，同时为各段重算 TCP 校验和。
// 名称：tcp_gso_segment
// 地址：0xc06705b4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * tcp_gso_segment(int param_1,undefined4 param_2,uint param_3)

{
  code *pcVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  undefined4 uVar19;
  int iStack_38;
  uint uStack_34;

  uVar11 = (uint)(*(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96) + 0xc) >> 4
                 );
  uVar12 = uVar11 * 4;
  if (0x13 < uVar12) {
    uVar14 = *(uint *)(param_1 + 0x54);
    uVar7 = *(uint *)(param_1 + 0x58);
    if (uVar14 - uVar7 < uVar12) {
      if ((uVar14 < uVar12) ||
         (iVar17 = __pskb_pull_tail(param_1,(uVar7 - uVar14) + uVar12), iVar17 == 0))
      goto LAB_c06707a4;
      uVar14 = *(uint *)(param_1 + 0x54);
      uVar7 = *(uint *)(param_1 + 0x58);
    }
    uVar11 = uVar14 + uVar11 * -4;
    *(uint *)(param_1 + 0x54) = uVar11;
    if (uVar11 < uVar7) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0670882);
      (*pcVar1)();
    }
    iVar17 = *(int *)(param_1 + 0xa0);
    *(uint *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + uVar12;
    uStack_34 = (uint)*(ushort *)(iVar17 + 2);
    if (uStack_34 < uVar11) {
      uVar7 = (uint)*(ushort *)(iVar17 + 6);
      uVar19 = 0;
      if ((uVar7 * 0x10000 == ((param_3 | 0x40000) & uVar7 * 0x10000)) &&
         ((*(int *)(iVar17 + 8) == 0 || ((param_3 & 0x40) != 0)))) {
        puVar5 = (uint *)0x0;
        uVar4 = __udivsi3(uVar11 + (uStack_34 - 1));
        *(undefined2 *)(iVar17 + 4) = uVar4;
      }
      else {
        bVar2 = *(byte *)(param_1 + 0x65);
        iVar17 = *(int *)(param_1 + 0x4c);
        *(byte *)(param_1 + 0x65) = bVar2 & 0xfb;
        puVar5 = (uint *)skb_segment(param_1);
        if (puVar5 < (uint *)0xfffff001) {
          uVar11 = puVar5[0x28];
          *(byte *)((int)puVar5 + 0x65) = *(byte *)((int)puVar5 + 0x65) & 0xfb | bVar2 & 4;
          if (*(short *)(uVar11 + 2) != 0) {
            uStack_34 = *(ushort *)(uVar11 + 4) * uStack_34;
          }
          iVar15 = puVar5[0x29] + (uint)*(ushort *)((int)puVar5 + 0x96);
          uVar16 = uVar12 + (ushort)~(ushort)uVar14 + uStack_34;
          uVar12 = *(uint *)(iVar15 + 4);
          uVar12 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                   uVar12 >> 0x18;
          if (((int)((uint)*(byte *)(*(int *)(param_1 + 0xa0) + 1) << 0x1e) < 0) &&
             (iVar8 = *(int *)(*(int *)(param_1 + 0xa0) + 0x18), puVar5 != (uint *)0x0)) {
            puVar13 = puVar5;
            if (-1 < (int)(iVar8 - (uStack_34 + uVar12))) {
              iVar10 = (iVar8 - uStack_34) - (uStack_34 + uVar12);
              do {
                puVar13 = (uint *)*puVar13;
                if (puVar13 == (uint *)0x0) goto LAB_c067069a;
                bVar18 = -1 < iVar10;
                iVar10 = iVar10 - uStack_34;
              } while (bVar18);
              uVar11 = puVar13[0x28];
            }
            *(byte *)(uVar11 + 1) = *(byte *)(uVar11 + 1) | 2;
            *(int *)(puVar13[0x28] + 0x18) = iVar8;
          }
LAB_c067069a:
          uVar11 = (uint)*(ushort *)(iVar15 + 0x10) +
                   (uVar16 * 0x1000000 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8
                   | uVar16 >> 0x18);
          uVar11 = uVar11 + (uVar11 >> 0x10 | uVar11 * 0x10000);
          puVar13 = puVar5;
          if (*puVar5 == 0) {
            iStack_38 = 0;
          }
          else {
            iStack_38 = 0;
            uVar7 = ~(uVar11 >> 0x10);
            do {
              *(short *)(iVar15 + 0x10) = (short)(uVar11 >> 0x10);
              *(byte *)(iVar15 + 0xd) = *(byte *)(iVar15 + 0xd) & 0xf6;
              if ((*(byte *)((int)puVar13 + 0x65) & 3) == 3) {
                if (-1 < (int)((uint)*(byte *)((int)puVar13 + 0x67) << 0x1b)) {
                  *(short *)(puVar13 + 0x11) = (short)puVar13[0x1b];
                  puVar13[0x10] = uVar7;
                }
              }
              else {
                uVar3 = *(ushort *)((int)puVar13 + 0x96);
                uVar16 = puVar13[0x11];
                *(ushort *)(puVar13 + 0x11) = uVar3;
                uVar9 = puVar13[0x10];
                puVar13[0x10] = uVar7;
                uVar16 = csum_partial((uint)uVar3 + puVar13[0x29],(uint)(ushort)uVar16 - (uint)uVar3
                                      ,uVar9,uVar7,uVar7,uVar19);
                *(ushort *)(iVar15 + 0x10) =
                     ~(ushort)(uVar16 + (uVar16 >> 0x10 | uVar16 << 0x10) >> 0x10);
              }
              if (iVar17 == -0x3f9995f7) {
                puVar13[0x13] = *(uint *)(param_1 + 0x4c);
                iStack_38 = iStack_38 + puVar13[0x2b];
                puVar13[4] = *(uint *)(param_1 + 0x10);
              }
              uVar12 = uVar12 + uStack_34;
              puVar13 = (uint *)*puVar13;
              iVar15 = puVar13[0x29] + (uint)*(ushort *)((int)puVar13 + 0x96);
              *(uint *)(iVar15 + 4) =
                   uVar12 * 0x1000000 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8
                   | uVar12 >> 0x18;
              *(byte *)(iVar15 + 0xd) = *(byte *)(iVar15 + 0xd) & 0x7f;
            } while (*puVar13 != 0);
          }
          if (iVar17 == -0x3f9995f7) {
            uVar11 = *(uint *)(param_1 + 0x10);
            *(uint *)(param_1 + 0x10) = puVar13[4];
            puVar13[4] = uVar11;
            uVar11 = *(uint *)(param_1 + 0x4c);
            *(uint *)(param_1 + 0x4c) = puVar13[0x13];
            puVar13[0x13] = uVar11;
            piVar6 = (int *)(puVar13[4] + 200);
            HintPreloadData(piVar6);
            do {
              ExclusiveAccess(piVar6);
              bVar18 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar18);
            *piVar6 = *piVar6 + (iStack_38 - *(int *)(param_1 + 0xac)) + puVar13[0x2b];
          }
          uVar11 = (puVar13[0x27] - (puVar13[0x29] + (uint)*(ushort *)((int)puVar13 + 0x96))) +
                   (uint)(ushort)~(ushort)uVar14 + puVar13[0x16];
          uVar11 = (uint)*(ushort *)(iVar15 + 0x10) +
                   (uVar11 * 0x1000000 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                   | uVar11 >> 0x18);
          uVar11 = uVar11 + (uVar11 >> 0x10 | uVar11 * 0x10000);
          uVar12 = uVar11 >> 0x10;
          *(short *)(iVar15 + 0x10) = (short)(uVar11 >> 0x10);
          if ((*(byte *)((int)puVar13 + 0x65) & 3) != 3) {
            uVar3 = *(ushort *)((int)puVar13 + 0x96);
            uVar11 = puVar13[0x11];
            uVar14 = puVar13[0x10];
            puVar13[0x10] = ~uVar12;
            *(ushort *)(puVar13 + 0x11) = uVar3;
            uVar11 = csum_partial((uint)uVar3 + puVar13[0x29],(uint)(ushort)uVar11 - (uint)uVar3,
                                  uVar14,puVar13[0x29],uVar7,uVar19);
            *(ushort *)(iVar15 + 0x10) =
                 ~(ushort)(uVar11 + (uVar11 >> 0x10 | uVar11 << 0x10) >> 0x10);
            return puVar5;
          }
          if (-1 < (int)((uint)*(byte *)((int)puVar13 + 0x67) << 0x1b)) {
            puVar13[0x10] = ~uVar12;
            *(short *)(puVar13 + 0x11) = (short)puVar13[0x1b];
            return puVar5;
          }
        }
      }
      return puVar5;
    }
  }
LAB_c06707a4:
  return (uint *)&DAT_ffffffea;
}
