// 功能：GRE GSO分段：验证GRE头并剥离，设置内层协议/校验和，调用skb_mac_gso_segment分段后恢复GRE头。
// 名称：gre_gso_segment
// 地址：0xc0683310
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * gre_gso_segment(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  ushort uVar12;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  int iVar18;
  uint uVar19;
  int iVar20;

  if ((int)((uint)*(byte *)(param_1 + 0x66) << 0x1f) < 0) {
    uVar3 = *(ushort *)(param_1 + 0x92);
    uVar4 = *(ushort *)(param_1 + 0x96);
    uVar19 = (uint)uVar3 - (uint)uVar4;
    if (3 < uVar19) {
      uVar16 = *(uint *)(param_1 + 0x54);
      uVar15 = *(uint *)(param_1 + 0x58);
      uVar5 = *(undefined2 *)(param_1 + 0x94);
      sVar6 = *(short *)(param_1 + 0x9a);
      sVar7 = *(short *)(param_1 + 0x5c);
      if (uVar16 - uVar15 < uVar19) {
        if ((uVar16 < uVar19) ||
           (iVar13 = __pskb_pull_tail(param_1,(uVar15 - uVar16) + uVar19), iVar13 == 0))
        goto LAB_c06834f0;
        uVar16 = *(uint *)(param_1 + 0x54);
        uVar15 = *(uint *)(param_1 + 0x58);
      }
      *(uint *)(param_1 + 0x54) = uVar16 - uVar19;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xfe;
      if (uVar16 - uVar19 < uVar15) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc0683502);
        (*pcVar1)();
      }
      iVar13 = *(int *)(param_1 + 0xa8) + uVar19;
      sVar11 = (short)*(undefined4 *)(param_1 + 0xa4);
      sVar10 = (short)iVar13;
      sVar9 = sVar10 - sVar11;
      sVar10 = (*(short *)(param_1 + 0x90) + sVar11) - sVar10;
      *(int *)(param_1 + 0xa8) = iVar13;
      *(short *)(param_1 + 0x9a) = sVar9;
      *(undefined2 *)(param_1 + 0x94) = *(undefined2 *)(param_1 + 0x8c);
      *(short *)(param_1 + 0x98) = sVar9 + sVar10;
      *(short *)(param_1 + 0x5c) = sVar10;
      uVar2 = *(ushort *)(*(int *)(param_1 + 0xa0) + 6);
      *(byte *)(param_1 + 0x66) =
           *(byte *)(param_1 + 0x66) & 0xfd | (byte)(((uVar2 & 0x1ff) >> 8) << 1);
      iVar13 = (uint)*(ushort *)(*(int *)(param_1 + 0xa0) + 6) << 0x1e;
      param_3 = *(uint *)(*(int *)(param_1 + 0x14) + 0xa8) & param_3;
      if ((iVar13 < 0) && (param_3 = param_3 & 0xffffffe5, (uVar2 & 0x100) == 0)) {
        param_3 = param_3 | 8;
      }
      puVar14 = (uint *)skb_mac_gso_segment(param_1,iVar13,param_3,
                                            param_4 & *(uint *)(*(int *)(param_1 + 0x14) + 0xac));
      if ((puVar14 == (uint *)0x0) || ((uint *)0xfffff000 < puVar14)) {
        *(undefined2 *)(param_1 + 0x94) = uVar5;
        *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) | 1;
        skb_push(param_1,uVar19);
        *(short *)(param_1 + 0x9a) = sVar6;
        *(short *)(param_1 + 0x98) = sVar6 + sVar7;
        *(short *)(param_1 + 0x5c) = sVar7;
        *(short *)(param_1 + 0x96) =
             (short)*(undefined4 *)(param_1 + 0xa8) - (short)*(undefined4 *)(param_1 + 0xa4);
      }
      else {
        iVar13 = (uint)*(ushort *)(param_1 + 0x9a) - *(int *)(param_1 + 0x38);
        uVar8 = *(ushort *)(puVar14[0x28] + 6);
        puVar17 = puVar14;
        do {
          if ((*(byte *)((int)puVar17 + 0x65) & 3) == 3) {
            *(undefined2 *)((int)puVar17 + 0x8e) = *(undefined2 *)((int)puVar17 + 0x96);
            puVar17[0x24] = puVar17[0x26];
            *(byte *)((int)puVar17 + 0x66) = *(byte *)((int)puVar17 + 0x66) | 1;
          }
          uVar19 = puVar17[0x15];
          iVar20 = (puVar17[0x2a] - iVar13) - puVar17[0x29];
          puVar17[0x2a] = puVar17[0x2a] - iVar13;
          *(undefined2 *)(puVar17 + 0x25) = uVar5;
          sVar6 = (short)iVar20;
          *(short *)(puVar17 + 0x17) = sVar7;
          uVar12 = sVar6 + uVar4 + ((short)iVar13 - uVar3);
          *(short *)((int)puVar17 + 0x9a) = sVar6;
          *(short *)(puVar17 + 0x26) = sVar6 + sVar7;
          puVar17[0x15] = uVar19 + iVar13;
          *(ushort *)((int)puVar17 + 0x96) = uVar12;
          if ((uVar2 & 0x100) != 0) {
            iVar18 = puVar17[0x29] + (uint)uVar12;
            uVar12 = uVar8 & 0x2000;
            if ((uVar8 & 0x2000) != 0) {
              uVar12 = *(ushort *)(puVar17[0x28] + 2);
              if (uVar12 != 0) {
                uVar15 = (((uVar19 + iVar13) - puVar17[0xe]) + iVar20) - (uint)uVar12;
                uVar19 = uVar15 * 0x1000000 | (uVar15 >> 8 & 0xff) << 0x10;
                uVar15 = uVar19 | (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18;
                uVar12 = (ushort)(uVar15 + (uVar19 >> 0x10 | uVar15 << 0x10) >> 0x10);
              }
            }
            *(ushort *)(iVar18 + 4) = uVar12;
            *(undefined2 *)(iVar18 + 6) = 0;
            uVar12 = *(ushort *)((int)puVar17 + 0x96);
            uVar19 = puVar17[0x11];
            uVar15 = puVar17[0x10];
            *(ushort *)(puVar17 + 0x11) = uVar12;
            puVar17[0x10] = 0;
            uVar19 = csum_partial((uint)uVar12 + puVar17[0x29],(uint)(ushort)uVar19 - (uint)uVar12,
                                  uVar15);
            *(ushort *)(iVar18 + 4) = ~(ushort)(uVar19 + (uVar19 >> 0x10 | uVar19 << 0x10) >> 0x10);
          }
          puVar17 = (uint *)*puVar17;
        } while (puVar17 != (uint *)0x0);
      }
      return puVar14;
    }
  }
LAB_c06834f0:
  return (uint *)&DAT_ffffffea;
}
