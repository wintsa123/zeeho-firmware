// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8e38，操作全局量 LAB_0007dda4、LAB_0007ddda，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007dc2c
// 地址：0x7dc2c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0007dc2c(undefined4 *param_1,uint param_2,byte *param_3,int param_4,char *param_5,byte param_6,
            byte param_7,int param_8)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  byte bVar8;
  uint uVar9;
  char *pcVar10;
  ushort *puVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined4 uVar20;
  int iVar21;
  uint uVar22;
  char *pcVar23;
  int iVar24;
  uint uVar25;

  pcVar23 = (char *)*param_1;
  uVar19 = (uint)param_3[param_4];
  bVar8 = *param_3;
  uVar22 = (uint)bVar8;
  uVar6 = (uint)param_6;
  uVar16 = (uint)param_7;
  if (uVar19 <= param_7) {
    uVar16 = uVar19;
  }
  if (*pcVar23 == '@') {
    if (uVar22 < 4) {
      return 6;
    }
  }
  else if (uVar22 < 5) {
    return 6;
  }
  iVar3 = FUN_000a8e38(0x3e8000,param_8);
  uVar4 = (iVar3 + 1U & 0x1ff) >> 1;
  uVar25 = uVar22;
  if ((uVar22 < uVar4) && (uVar25 = uVar19, uVar4 < uVar19)) {
    pbVar12 = param_3;
    do {
      pbVar12 = pbVar12 + 1;
      uVar25 = (uint)*pbVar12;
    } while (*pbVar12 < uVar4);
  }
  iVar3 = (param_2 - uVar22) + 1;
  if ((int)param_2 < (int)uVar16) {
    uVar4 = 0;
    uVar19 = param_2;
    while( true ) {
      iVar21 = uVar25 - uVar19;
      iVar24 = uVar4 * 6;
      iVar13 = uVar22 - iVar3;
      iVar15 = iVar13;
      if (iVar21 < iVar13) {
        iVar15 = iVar21;
      }
      cVar1 = (char)uVar19;
      pcVar23[iVar24 + 0x10] = cVar1;
      pcVar23[iVar24 + 0x11] = cVar1;
      if (iVar13 <= iVar21) {
        uVar14 = (uint)*param_3;
        uVar9 = (uVar22 - (uVar19 - (uVar19 - iVar3 & 0xfffffffe))) + (uVar19 & 0xff) & 0xff;
        if ((uVar14 < uVar9) && (uVar14 = (uint)param_3[param_4], uVar9 < uVar14)) {
          pbVar12 = param_3 + param_4 + -1;
          do {
            uVar14 = (uint)*pbVar12;
            pbVar12 = pbVar12 + -1;
          } while (uVar9 < uVar14);
        }
        iVar15 = uVar14 - uVar19;
      }
      if ((*pcVar23 == '@') && (iVar15 == 0 && iVar3 == 1)) {
        return 6;
      }
      if (0 < iVar15) {
        uVar19 = uVar19 + iVar15;
        uVar4 = uVar4 + 1;
        iVar21 = uVar25 - uVar19;
        bVar2 = ((char)uVar19 - bVar8) + 1 & 0xfe;
        cVar1 = cVar1 - bVar2;
        pcVar23[iVar24 + 0xe] = cVar1;
        pcVar23[iVar24 + 0x12] = bVar2;
        pcVar23[iVar24 + 0xf] = cVar1 + (char)iVar15;
        pcVar23[iVar24 + 0x13] = (char)iVar15;
      }
      if (iVar21 < 3) {
        uVar25 = uVar16;
      }
      if ((int)uVar16 <= (int)uVar19) break;
      iVar3 = 1;
      if (uVar4 == 7) {
        return 6;
      }
    }
    uVar16 = uVar4 - 1;
    if ((int)uVar16 < 1) {
      uVar22 = uVar19 & 0xff;
      uVar16 = uVar4;
LAB_0007dda4:
      uVar25 = uVar16 & 0xff;
      pcVar23[1] = (char)uVar16;
      pcVar23[2] = (char)uVar22;
      pcVar23[3] = '\0';
      if (uVar25 == 0) goto LAB_0007ddda;
    }
    else {
      iVar3 = uVar16 * 6;
      if ((byte)pcVar23[iVar3 + 0x13] < 3) {
        uVar22 = (uint)(byte)(pcVar23[iVar3 + 0xb] + pcVar23[iVar3 + 0xd]);
        goto LAB_0007dda4;
      }
      if (uVar16 == 6) {
        return 6;
      }
      uVar25 = uVar4 & 0xff;
      uVar22 = uVar19 & 0xff;
      pcVar23[1] = (char)uVar4;
      pcVar23[2] = (char)uVar19;
      pcVar23[3] = '\0';
    }
    bVar8 = 0;
    iVar3 = 0;
    pcVar10 = pcVar23;
    do {
      iVar3 = iVar3 + 1;
      if ((byte)pcVar10[0xe] <= uVar22) {
        uVar22 = (uint)(byte)pcVar10[0xe];
      }
      pcVar23[2] = (char)uVar22;
      if (bVar8 < (byte)pcVar10[0xf]) {
        bVar8 = pcVar10[0xf];
      }
      pcVar23[3] = bVar8;
      pcVar10 = pcVar10 + 6;
    } while (iVar3 < (int)uVar25);
  }
  else {
    pcVar23[2] = (char)param_2;
    pcVar23[1] = '\0';
    pcVar23[3] = '\0';
  }
LAB_0007ddda:
  if (uVar6 != 0) {
    pcVar10 = pcVar23 + 3;
    pcVar5 = param_5 + uVar6;
    do {
      param_5 = param_5 + 1;
      pcVar10 = pcVar10 + 1;
      *pcVar10 = *param_5;
    } while (pcVar5 != param_5);
    if (9 < uVar6) goto LAB_0007de18;
  }
  pcVar10 = pcVar23 + uVar6 + 4;
  do {
    pcVar5 = pcVar10 + 1;
    *pcVar10 = -1;
    pcVar10 = pcVar5;
  } while ((int)(pcVar5 + (-4 - (int)pcVar23)) < 10);
LAB_0007de18:
  iVar3 = 1;
  puVar11 = (ushort *)&DAT_000c200c;
  do {
    puVar11 = puVar11 + 1;
    if (param_8 * param_2 >> 7 < (uint)*puVar11) {
      iVar3 = iVar3 + -1;
      goto LAB_0007de3a;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 9);
  iVar3 = 8;
LAB_0007de3a:
  iVar3 = iVar3 * 0x18;
  uVar20 = *(undefined4 *)(&UNK_000c1f38 + iVar3);
  uVar18 = *(undefined4 *)(&UNK_000c1f3c + iVar3);
  uVar7 = *(undefined4 *)(&UNK_000c1f40 + iVar3);
  uVar17 = *(undefined4 *)(&UNK_000c1f44 + iVar3);
  *(undefined4 *)(pcVar23 + 0x34) = *(undefined4 *)(&DAT_000c1f34 + iVar3);
  *(undefined4 *)(pcVar23 + 0x38) = uVar20;
  *(undefined4 *)(pcVar23 + 0x3c) = uVar18;
  *(undefined4 *)(pcVar23 + 0x40) = uVar7;
  *(undefined4 *)(pcVar23 + 0x44) = uVar17;
  return 0;
}
