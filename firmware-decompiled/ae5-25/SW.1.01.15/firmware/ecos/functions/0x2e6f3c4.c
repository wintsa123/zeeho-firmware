// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e737c0、FUN_ram_02d10ba6、FUN_ram_02e6fe80、FUN_ram_02e739aa、FUN_ram_02e6f188，操作全局量 LAB_ram_02e6f41c、LAB_ram_02e6fcc4，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02e6f3c4
// 地址：0x2e6f3c4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6f3c4(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined1 *puVar17;
  uint uVar18;
  uint uVar19;
  undefined1 *puVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  undefined1 *puVar24;
  uint uVar25;
  uint uVar26;
  uint *puVar27;
  byte *pbVar28;
  undefined2 uVar29;
  int unaff_gp;
  uint local_34;

  if (param_1 == (undefined4 *)0x0) {
    return -2;
  }
  puVar27 = (uint *)param_1[7];
  if ((puVar27 == (uint *)0x0) || (puVar24 = (undefined1 *)param_1[3], puVar24 == (undefined1 *)0x0)
     ) {
switchD_ram_02e6f434_caseD_1:
    return -2;
  }
  uVar16 = param_1[1];
  pbVar28 = (byte *)*param_1;
  if ((pbVar28 == (byte *)0x0) && (uVar16 != 0)) {
    return -2;
  }
  if (*puVar27 == 0xb) {
    *puVar27 = 0xc;
  }
  uVar23 = param_1[4];
  uVar25 = puVar27[0xe];
  uVar26 = puVar27[0xf];
  iVar21 = 0;
  uVar8 = uVar16;
  local_34 = uVar23;
LAB_ram_02e6f41c:
  switch(*puVar27) {
  case 0:
    if (puVar27[2] == 0) {
      uVar6 = 0xc;
      goto LAB_ram_02e6fcc4;
    }
    for (; uVar26 < 0x10; uVar26 = uVar26 + 8) {
      if (uVar8 == 0) goto LAB_ram_02e6fd74;
      bVar3 = *pbVar28;
      pbVar28 = pbVar28 + 1;
      uVar8 = uVar8 - 1;
      uVar25 = uVar25 + ((uint)bVar3 << (uVar26 & 0x1f));
    }
    if (((uVar25 & 0xff) * 0x100 + uVar25 * 0x100) % 0x1f == 0) {
      if ((uVar25 & 0xf) != 8) {
        iVar7 = unaff_gp + -0x23490;
        goto LAB_ram_02e6fc66;
      }
      uVar25 = uVar25 >> 4;
      uVar6 = (uVar25 & 0xf) + 8;
      if (puVar27[9] == 0) {
        puVar27[9] = uVar6;
      }
      else if (puVar27[9] < uVar6) {
        uVar26 = uVar26 - 4;
        iVar7 = unaff_gp + -0x23474;
        goto LAB_ram_02e6fc66;
      }
      puVar27[5] = 1 << uVar6;
      uVar26 = FUN_ram_02e737c0(0,0,0);
      puVar27[6] = uVar26;
      param_1[0xc] = uVar26;
      if ((uVar25 & 0x200) == 0) {
        uVar25 = 0xb;
      }
      else {
        uVar25 = 9;
      }
      uVar26 = 0;
      *puVar27 = uVar25;
      uVar25 = 0;
      goto LAB_ram_02e6f41c;
    }
    iVar7 = unaff_gp + -0x234a8;
    goto LAB_ram_02e6fc66;
  default:
    goto switchD_ram_02e6f434_caseD_1;
  case 9:
    for (; uVar26 < 0x20; uVar26 = uVar26 + 8) {
      if (uVar8 == 0) goto LAB_ram_02e6fd74;
      bVar3 = *pbVar28;
      pbVar28 = pbVar28 + 1;
      uVar8 = uVar8 - 1;
      uVar25 = uVar25 + ((uint)bVar3 << (uVar26 & 0x1f));
    }
    uVar6 = (uVar25 >> 0x18) + uVar25 * 0x1000000 + (uVar25 & 0xff) * 0x100 +
            (uVar25 & 0xff00) * 0x100;
    uVar25 = 0;
    puVar27[6] = uVar6;
    uVar26 = 0;
    param_1[0xc] = uVar6;
    *puVar27 = 10;
  case 10:
    if (puVar27[3] == 0) {
      param_1[3] = puVar24;
      param_1[4] = uVar23;
      *param_1 = pbVar28;
      param_1[1] = uVar8;
      puVar27[0xe] = uVar25;
      puVar27[0xf] = uVar26;
      return 2;
    }
    uVar6 = FUN_ram_02e737c0(0,0,0);
    puVar27[6] = uVar6;
    param_1[0xc] = uVar6;
    *puVar27 = 0xb;
switchD_ram_02e6f434_caseD_b:
    if (1 < param_2 - 5U) {
switchD_ram_02e6f434_caseD_c:
      if (puVar27[1] == 0) {
        for (; uVar26 < 3; uVar26 = uVar26 + 8) {
          if (uVar8 == 0) goto LAB_ram_02e6fd74;
          bVar3 = *pbVar28;
          pbVar28 = pbVar28 + 1;
          uVar8 = uVar8 - 1;
          uVar25 = uVar25 + ((uint)bVar3 << (uVar26 & 0x1f));
        }
        puVar27[1] = uVar25 & 1;
        uVar6 = uVar25 >> 1 & 3;
        uVar26 = uVar26 - 3;
        if (uVar6 == 2) {
          uVar6 = 0x10;
LAB_ram_02e6f628:
          *puVar27 = uVar6;
        }
        else {
          if (uVar6 == 3) {
            param_1[6] = unaff_gp + -0x23460;
            uVar6 = 0x1d;
            goto LAB_ram_02e6f628;
          }
          if (uVar6 != 1) {
            uVar6 = 0xd;
            goto LAB_ram_02e6f628;
          }
          puVar27[0x13] = unaff_gp - 0x23288;
          puVar27[0x15] = 9;
          puVar27[0x14] = unaff_gp - 0x23308;
          puVar27[0x16] = 5;
          *puVar27 = 0x13;
          if (param_2 == 6) {
            uVar25 = uVar25 >> 3;
            break;
          }
        }
        uVar25 = uVar25 >> 3;
      }
      else {
        uVar25 = uVar25 >> (uVar26 & 7);
        uVar26 = uVar26 & 0xfffffff8;
        uVar6 = 0x1a;
LAB_ram_02e6fcc4:
        *puVar27 = uVar6;
      }
      goto LAB_ram_02e6f41c;
    }
    break;
  case 0xb:
    goto switchD_ram_02e6f434_caseD_b;
  case 0xc:
    goto switchD_ram_02e6f434_caseD_c;
  case 0xd:
    uVar25 = uVar25 >> (uVar26 & 7);
    for (uVar26 = uVar26 & 0xfffffff8; uVar26 < 0x20; uVar26 = uVar26 + 8) {
      if (uVar8 == 0) goto LAB_ram_02e6fd74;
      bVar3 = *pbVar28;
      pbVar28 = pbVar28 + 1;
      uVar8 = uVar8 - 1;
      uVar25 = uVar25 + ((uint)bVar3 << (uVar26 & 0x1f));
    }
    if ((uVar25 & 0xffff) != (uVar25 << 0x10 ^ 0xffff)) {
      iVar7 = unaff_gp + -0x2344c;
      goto LAB_ram_02e6fc66;
    }
    *puVar27 = 0xe;
    uVar26 = 0;
    puVar27[0x10] = uVar25 & 0xffff;
    uVar25 = 0;
    if (param_2 != 6) goto switchD_ram_02e6f434_caseD_e;
    break;
  case 0xe:
switchD_ram_02e6f434_caseD_e:
    *puVar27 = 0xf;
  case 0xf:
    uVar6 = puVar27[0x10];
    if (uVar6 == 0) {
LAB_ram_02e6fad0:
      uVar6 = 0xb;
      goto LAB_ram_02e6fcc4;
    }
    if (uVar23 <= uVar6) {
      uVar6 = uVar23;
    }
    if (uVar8 < uVar6) {
      uVar6 = uVar8;
    }
    if (uVar6 == 0) break;
    FUN_ram_02d10ba6(puVar24,pbVar28,uVar6);
    uVar8 = uVar8 - uVar6;
    pbVar28 = pbVar28 + uVar6;
    uVar23 = uVar23 - uVar6;
    puVar24 = puVar24 + uVar6;
    puVar27[0x10] = puVar27[0x10] - uVar6;
    goto LAB_ram_02e6f41c;
  case 0x10:
    for (; uVar26 < 0xe; uVar26 = uVar26 + 8) {
      if (uVar8 == 0) goto LAB_ram_02e6fd74;
      bVar3 = *pbVar28;
      pbVar28 = pbVar28 + 1;
      uVar8 = uVar8 - 1;
      uVar25 = uVar25 + ((uint)bVar3 << (uVar26 & 0x1f));
    }
    uVar14 = (uVar25 & 0x1f) + 0x101;
    uVar6 = (uVar25 >> 5 & 0x1f) + 1;
    puVar27[0x18] = uVar14;
    puVar27[0x19] = uVar6;
    puVar27[0x17] = (uVar25 >> 10 & 0xf) + 4;
    uVar25 = uVar25 >> 0xe;
    uVar26 = uVar26 - 0xe;
    if ((0x11e < uVar14) || (0x1e < uVar6)) {
      iVar7 = unaff_gp + -0x2342c;
      goto LAB_ram_02e6fc66;
    }
    puVar27[0x1a] = 0;
    *puVar27 = 0x11;
  case 0x11:
    uVar6 = puVar27[0x17];
    while (uVar14 = puVar27[0x1a], uVar14 < uVar6) {
      for (; uVar26 < 3; uVar26 = uVar26 + 8) {
        if (uVar8 == 0) goto LAB_ram_02e6fd74;
        bVar3 = *pbVar28;
        pbVar28 = pbVar28 + 1;
        uVar8 = uVar8 - 1;
        uVar25 = uVar25 + ((uint)bVar3 << (uVar26 & 0x1f));
      }
      puVar27[0x1a] = uVar14 + 1;
      uVar26 = uVar26 - 3;
      uVar1 = (ushort)uVar25;
      uVar25 = uVar25 >> 3;
      *(ushort *)((int)puVar27 + (*(ushort *)(unaff_gp + -0x22a88 + uVar14 * 2) + 0x38) * 2) =
           uVar1 & 7;
    }
    while (uVar6 = puVar27[0x1a], uVar6 < 0x13) {
      puVar27[0x1a] = uVar6 + 1;
      *(undefined2 *)((int)puVar27 + (*(ushort *)(unaff_gp + -0x22a88 + uVar6 * 2) + 0x38) * 2) = 0;
    }
    puVar27[0x1b] = (uint)(puVar27 + 0x14c);
    puVar27[0x13] = (uint)(puVar27 + 0x14c);
    puVar27[0x15] = 7;
    iVar21 = FUN_ram_02e6fe80(0,puVar27 + 0x1c,0x13,puVar27 + 0x1b,puVar27 + 0x15,puVar27 + 0xbc);
    if (iVar21 == 0) {
      puVar27[0x1a] = 0;
      *puVar27 = 0x12;
switchD_ram_02e6f434_caseD_12:
      uVar6 = puVar27[0x18];
      uVar14 = puVar27[0x19] + uVar6;
      while (uVar4 = puVar27[0x1a], uVar4 < uVar14) {
        while( true ) {
          iVar7 = puVar27[0x13] + (uVar25 & (1 << (puVar27[0x15] & 0x1f)) - 1U) * 4;
          uVar13 = (uint)*(byte *)(iVar7 + 1);
          uVar1 = *(ushort *)(iVar7 + 2);
          if (uVar13 <= uVar26) break;
          if (uVar8 == 0) goto LAB_ram_02e6fd74;
          bVar3 = *pbVar28;
          pbVar28 = pbVar28 + 1;
          uVar8 = uVar8 - 1;
          uVar25 = uVar25 + ((uint)bVar3 << (uVar26 & 0x1f));
          uVar26 = uVar26 + 8;
        }
        if (uVar1 < 0x10) {
          for (; uVar26 < uVar13; uVar26 = uVar26 + 8) {
            if (uVar8 == 0) goto LAB_ram_02e6fd74;
            bVar3 = *pbVar28;
            pbVar28 = pbVar28 + 1;
            uVar8 = uVar8 - 1;
            uVar25 = uVar25 + ((uint)bVar3 << (uVar26 & 0x1f));
          }
          uVar25 = uVar25 >> (uVar13 & 0x1f);
          uVar26 = uVar26 - uVar13;
          puVar27[0x1a] = uVar4 + 1;
          *(ushort *)((int)puVar27 + (uVar4 + 0x38) * 2) = uVar1;
        }
        else {
          if (uVar1 == 0x10) {
            for (; uVar26 < uVar13 + 2; uVar26 = uVar26 + 8) {
              if (uVar8 == 0) goto LAB_ram_02e6fd74;
              bVar3 = *pbVar28;
              pbVar28 = pbVar28 + 1;
              uVar8 = uVar8 - 1;
              uVar25 = uVar25 + ((uint)bVar3 << (uVar26 & 0x1f));
            }
            uVar25 = uVar25 >> (uVar13 & 0x1f);
            uVar26 = uVar26 - uVar13;
            if (uVar4 != 0) {
              uVar29 = *(undefined2 *)((int)puVar27 + (uVar4 + 0x37) * 2);
              iVar7 = (uVar25 & 3) + 3;
              uVar25 = uVar25 >> 2;
              uVar26 = uVar26 - 2;
              goto LAB_ram_02e6f8ea;
            }
LAB_ram_02e6f8f0:
            param_1[6] = unaff_gp + -0x233ec;
            *puVar27 = 0x1d;
            break;
          }
          if (uVar1 == 0x11) {
            for (; uVar26 < uVar13 + 3; uVar26 = uVar26 + 8) {
              if (uVar8 == 0) goto LAB_ram_02e6fd74;
              bVar3 = *pbVar28;
              pbVar28 = pbVar28 + 1;
              uVar8 = uVar8 - 1;
              uVar25 = uVar25 + ((uint)bVar3 << (uVar26 & 0x1f));
            }
            uVar25 = uVar25 >> (uVar13 & 0x1f);
            iVar7 = (uVar25 & 7) + 3;
            uVar25 = uVar25 >> 3;
            iVar22 = -3 - uVar13;
          }
          else {
            for (; uVar26 < uVar13 + 7; uVar26 = uVar26 + 8) {
              if (uVar8 == 0) goto LAB_ram_02e6fd74;
              bVar3 = *pbVar28;
              pbVar28 = pbVar28 + 1;
              uVar8 = uVar8 - 1;
              uVar25 = uVar25 + ((uint)bVar3 << (uVar26 & 0x1f));
            }
            uVar25 = uVar25 >> (uVar13 & 0x1f);
            iVar7 = (uVar25 & 0x7f) + 0xb;
            uVar25 = uVar25 >> 7;
            iVar22 = -7 - uVar13;
          }
          uVar26 = uVar26 + iVar22;
          uVar29 = 0;
LAB_ram_02e6f8ea:
          if (uVar14 < uVar4 + iVar7) goto LAB_ram_02e6f8f0;
          while (iVar7 = iVar7 + -1, iVar7 != -1) {
            uVar4 = puVar27[0x1a];
            puVar27[0x1a] = uVar4 + 1;
            *(undefined2 *)((int)puVar27 + (uVar4 + 0x38) * 2) = uVar29;
          }
        }
      }
      if (*puVar27 == 0x1d) goto LAB_ram_02e6f41c;
      if ((short)puVar27[0x9c] == 0) {
        iVar7 = unaff_gp + -0x233d0;
        goto LAB_ram_02e6fc66;
      }
      puVar27[0x1b] = (uint)(puVar27 + 0x14c);
      puVar27[0x13] = (uint)(puVar27 + 0x14c);
      puVar27[0x15] = 9;
      iVar21 = FUN_ram_02e6fe80(1,puVar27 + 0x1c,uVar6,puVar27 + 0x1b,puVar27 + 0x15,puVar27 + 0xbc)
      ;
      if (iVar21 != 0) {
        iVar7 = unaff_gp + -0x233a8;
        goto LAB_ram_02e6fc66;
      }
      puVar27[0x14] = puVar27[0x1b];
      puVar27[0x16] = 6;
      iVar21 = FUN_ram_02e6fe80(2,(int)puVar27 + (puVar27[0x18] + 0x38) * 2,puVar27[0x19],
                                puVar27 + 0x1b,puVar27 + 0x16,puVar27 + 0xbc);
      if (iVar21 != 0) {
        iVar7 = unaff_gp + -0x2338c;
        goto LAB_ram_02e6fc66;
      }
      *puVar27 = 0x13;
      if (param_2 == 6) break;
switchD_ram_02e6f434_caseD_13:
      *puVar27 = 0x14;
switchD_ram_02e6f434_caseD_14:
      if ((5 < uVar8) && (0x101 < uVar23)) {
        param_1[3] = puVar24;
        param_1[4] = uVar23;
        *param_1 = pbVar28;
        param_1[1] = uVar8;
        puVar27[0xe] = uVar25;
        puVar27[0xf] = uVar26;
        FUN_ram_02e739aa(param_1,local_34);
        puVar24 = (undefined1 *)param_1[3];
        uVar23 = param_1[4];
        pbVar28 = (byte *)*param_1;
        uVar8 = param_1[1];
        uVar25 = puVar27[0xe];
        uVar26 = puVar27[0xf];
        if (*puVar27 == 0xb) {
          puVar27[0x6f1] = 0xffffffff;
        }
        goto LAB_ram_02e6f41c;
      }
      puVar27[0x6f1] = 0;
      while( true ) {
        pbVar11 = (byte *)(puVar27[0x13] + (uVar25 & (1 << (puVar27[0x15] & 0x1f)) - 1U) * 4);
        uVar14 = (uint)pbVar11[1];
        uVar6 = (uint)*pbVar11;
        uVar4 = (uint)*(ushort *)(pbVar11 + 2);
        if (uVar14 <= uVar26) break;
        if (uVar8 == 0) goto LAB_ram_02e6fd74;
        bVar3 = *pbVar28;
        pbVar28 = pbVar28 + 1;
        uVar8 = uVar8 - 1;
        uVar25 = uVar25 + ((uint)bVar3 << (uVar26 & 0x1f));
        uVar26 = uVar26 + 8;
      }
      uVar13 = uVar14;
      uVar18 = uVar4;
      if ((uVar6 != 0) && ((*pbVar11 & 0xf0) == 0)) {
        uVar19 = uVar14 + uVar6;
        while( true ) {
          pbVar11 = (byte *)(puVar27[0x13] +
                            (((uVar25 & (1 << (uVar19 & 0x1f)) - 1U) >> (uVar14 & 0x1f)) + uVar4) *
                            4);
          uVar13 = (uint)pbVar11[1];
          uVar6 = (uint)*pbVar11;
          uVar18 = (uint)*(ushort *)(pbVar11 + 2);
          if (uVar14 + uVar13 <= uVar26) break;
          if (uVar8 == 0) goto LAB_ram_02e6fd74;
          bVar3 = *pbVar28;
          pbVar28 = pbVar28 + 1;
          uVar8 = uVar8 - 1;
          uVar25 = uVar25 + ((uint)bVar3 << (uVar26 & 0x1f));
          uVar26 = uVar26 + 8;
        }
        uVar25 = uVar25 >> (uVar14 & 0x1f);
        uVar26 = uVar26 - uVar14;
        puVar27[0x6f1] = uVar14;
      }
      uVar25 = uVar25 >> (uVar13 & 0x1f);
      uVar26 = uVar26 - uVar13;
      puVar27[0x6f1] = uVar13 + puVar27[0x6f1];
      puVar27[0x10] = uVar18;
      if (uVar6 == 0) {
        uVar6 = 0x19;
        goto LAB_ram_02e6fcc4;
      }
      if ((uVar6 & 0x20) != 0) {
        puVar27[0x6f1] = 0xffffffff;
        goto LAB_ram_02e6fad0;
      }
      if ((uVar6 & 0x40) == 0) {
        puVar27[0x12] = uVar6 & 0xf;
        *puVar27 = 0x15;
switchD_ram_02e6f434_caseD_15:
        uVar6 = puVar27[0x12];
        if (uVar6 != 0) {
          for (; uVar26 < uVar6; uVar26 = uVar26 + 8) {
            if (uVar8 == 0) goto LAB_ram_02e6fd74;
            bVar3 = *pbVar28;
            pbVar28 = pbVar28 + 1;
            uVar8 = uVar8 - 1;
            uVar25 = uVar25 + ((uint)bVar3 << (uVar26 & 0x1f));
          }
          puVar27[0x10] = (uVar25 & (1 << (uVar6 & 0x1f)) - 1U) + puVar27[0x10];
          uVar25 = uVar25 >> (uVar6 & 0x1f);
          uVar26 = uVar26 - uVar6;
          puVar27[0x6f1] = uVar6 + puVar27[0x6f1];
        }
        puVar27[0x6f2] = puVar27[0x10];
        *puVar27 = 0x16;
switchD_ram_02e6f434_caseD_16:
        while( true ) {
          pbVar11 = (byte *)(puVar27[0x14] + (uVar25 & (1 << (puVar27[0x16] & 0x1f)) - 1U) * 4);
          uVar6 = (uint)pbVar11[1];
          uVar14 = (uint)*pbVar11;
          if (uVar6 <= uVar26) break;
          if (uVar8 == 0) goto LAB_ram_02e6fd74;
          bVar3 = *pbVar28;
          pbVar28 = pbVar28 + 1;
          uVar8 = uVar8 - 1;
          uVar25 = uVar25 + ((uint)bVar3 << (uVar26 & 0x1f));
          uVar26 = uVar26 + 8;
        }
        uVar4 = uVar6;
        uVar13 = (uint)*(ushort *)(pbVar11 + 2);
        if ((*pbVar11 & 0xf0) == 0) {
          uVar18 = uVar14 + uVar6;
          while( true ) {
            pbVar12 = (byte *)(puVar27[0x14] +
                              (((uVar25 & (1 << (uVar18 & 0x1f)) - 1U) >> (uVar6 & 0x1f)) +
                              (uint)*(ushort *)(pbVar11 + 2)) * 4);
            uVar4 = (uint)pbVar12[1];
            uVar14 = (uint)*pbVar12;
            uVar13 = (uint)*(ushort *)(pbVar12 + 2);
            if (uVar6 + uVar4 <= uVar26) break;
            if (uVar8 == 0) goto LAB_ram_02e6fd74;
            bVar3 = *pbVar28;
            pbVar28 = pbVar28 + 1;
            uVar8 = uVar8 - 1;
            uVar25 = uVar25 + ((uint)bVar3 << (uVar26 & 0x1f));
            uVar26 = uVar26 + 8;
          }
          uVar25 = uVar25 >> (uVar6 & 0x1f);
          uVar26 = uVar26 - uVar6;
          puVar27[0x6f1] = uVar6 + puVar27[0x6f1];
        }
        uVar25 = uVar25 >> (uVar4 & 0x1f);
        uVar26 = uVar26 - uVar4;
        puVar27[0x6f1] = uVar4 + puVar27[0x6f1];
        if ((uVar14 & 0x40) != 0) {
          iVar7 = unaff_gp + -0x23358;
          goto LAB_ram_02e6fc66;
        }
        puVar27[0x12] = uVar14 & 0xf;
        puVar27[0x11] = uVar13;
        *puVar27 = 0x17;
switchD_ram_02e6f434_caseD_17:
        uVar6 = puVar27[0x12];
        if (uVar6 != 0) {
          for (; uVar26 < uVar6; uVar26 = uVar26 + 8) {
            if (uVar8 == 0) goto LAB_ram_02e6fd74;
            bVar3 = *pbVar28;
            pbVar28 = pbVar28 + 1;
            uVar8 = uVar8 - 1;
            uVar25 = uVar25 + ((uint)bVar3 << (uVar26 & 0x1f));
          }
          puVar27[0x11] = (uVar25 & (1 << (uVar6 & 0x1f)) - 1U) + puVar27[0x11];
          uVar25 = uVar25 >> (uVar6 & 0x1f);
          uVar26 = uVar26 - uVar6;
          puVar27[0x6f1] = uVar6 + puVar27[0x6f1];
        }
        *puVar27 = 0x18;
switchD_ram_02e6f434_caseD_18:
        if (uVar23 == 0) break;
        uVar6 = puVar27[0x11];
        if (local_34 - uVar23 < uVar6) {
          uVar6 = uVar6 - (local_34 - uVar23);
          if ((puVar27[0xb] < uVar6) && (puVar27[0x6f0] != 0)) {
            iVar7 = unaff_gp + -0x23340;
            goto LAB_ram_02e6fc66;
          }
          uVar14 = puVar27[0xc];
          if (uVar14 < uVar6) {
            uVar6 = uVar6 - uVar14;
            uVar14 = puVar27[10];
          }
          puVar20 = (undefined1 *)(puVar27[0xd] + (uVar14 - uVar6));
          uVar14 = puVar27[0x10];
          if (uVar6 <= puVar27[0x10]) {
            uVar14 = uVar6;
          }
        }
        else {
          puVar20 = puVar24 + -uVar6;
          uVar14 = puVar27[0x10];
        }
        if (uVar23 < uVar14) {
          uVar14 = uVar23;
        }
        puVar27[0x10] = puVar27[0x10] - uVar14;
        uVar23 = uVar23 - uVar14;
        puVar17 = puVar20 + uVar14;
        puVar5 = puVar24;
        do {
          uVar2 = *puVar20;
          puVar20 = puVar20 + 1;
          *puVar5 = uVar2;
          puVar5 = puVar5 + 1;
        } while (puVar20 != puVar17);
        puVar24 = puVar24 + uVar14;
        if (puVar27[0x10] == 0) {
          uVar6 = 0x14;
          goto LAB_ram_02e6fcc4;
        }
        goto LAB_ram_02e6f41c;
      }
      iVar7 = unaff_gp + -0x23374;
    }
    else {
      iVar7 = unaff_gp + -0x23408;
    }
LAB_ram_02e6fc66:
    param_1[6] = iVar7;
    uVar6 = 0x1d;
    goto LAB_ram_02e6fcc4;
  case 0x12:
    goto switchD_ram_02e6f434_caseD_12;
  case 0x13:
    goto switchD_ram_02e6f434_caseD_13;
  case 0x14:
    goto switchD_ram_02e6f434_caseD_14;
  case 0x15:
    goto switchD_ram_02e6f434_caseD_15;
  case 0x16:
    goto switchD_ram_02e6f434_caseD_16;
  case 0x17:
    goto switchD_ram_02e6f434_caseD_17;
  case 0x18:
    goto switchD_ram_02e6f434_caseD_18;
  case 0x19:
    if (uVar23 != 0) {
      uVar23 = uVar23 - 1;
      *puVar24 = (char)puVar27[0x10];
      *puVar27 = 0x14;
      puVar24 = puVar24 + 1;
      goto LAB_ram_02e6f41c;
    }
    break;
  case 0x1a:
    if (puVar27[2] == 0) {
LAB_ram_02e6fd68:
      *puVar27 = 0x1c;
      goto switchD_ram_02e6f434_caseD_1c;
    }
    for (; uVar26 < 0x20; uVar26 = uVar26 + 8) {
      if (uVar8 == 0) goto LAB_ram_02e6fd74;
      bVar3 = *pbVar28;
      pbVar28 = pbVar28 + 1;
      uVar8 = uVar8 - 1;
      uVar25 = uVar25 + ((uint)bVar3 << (uVar26 & 0x1f));
    }
    iVar7 = local_34 - uVar23;
    param_1[5] = param_1[5] + iVar7;
    puVar27[7] = puVar27[7] + iVar7;
    if (iVar7 != 0) {
      uVar6 = FUN_ram_02e737c0(puVar27[6],(int)puVar24 - iVar7);
      puVar27[6] = uVar6;
      param_1[0xc] = uVar6;
    }
    local_34 = uVar23;
    if ((uVar25 >> 0x18) + uVar25 * 0x1000000 + (uVar25 & 0xff) * 0x100 + (uVar25 & 0xff00) * 0x100
        == puVar27[6]) {
      uVar26 = 0;
      uVar25 = 0;
      goto LAB_ram_02e6fd68;
    }
    param_1[6] = unaff_gp + -0x23320;
    *puVar27 = 0x1d;
    goto LAB_ram_02e6f41c;
  case 0x1c:
switchD_ram_02e6f434_caseD_1c:
    iVar21 = 1;
    break;
  case 0x1d:
    iVar21 = -3;
    break;
  case 0x1e:
    goto switchD_ram_02e6f434_caseD_1e;
  }
LAB_ram_02e6fd74:
  uVar6 = puVar27[10];
  param_1[3] = puVar24;
  param_1[4] = uVar23;
  *param_1 = pbVar28;
  param_1[1] = uVar8;
  puVar27[0xe] = uVar25;
  puVar27[0xf] = uVar26;
  if (((uVar6 == 0) && ((0x19 < *puVar27 || (local_34 == uVar23)))) ||
     (iVar7 = FUN_ram_02e6f188(param_1,local_34), iVar7 == 0)) {
    iVar7 = param_1[1];
    param_1[2] = param_1[2] + (uVar16 - iVar7);
    iVar22 = local_34 - param_1[4];
    param_1[5] = param_1[5] + iVar22;
    puVar27[7] = puVar27[7] + iVar22;
    if ((puVar27[2] != 0) && (iVar22 != 0)) {
      uVar8 = FUN_ram_02e737c0(puVar27[6],param_1[3] - iVar22,iVar22);
      puVar27[6] = uVar8;
      param_1[0xc] = uVar8;
    }
    iVar9 = 0;
    if (puVar27[1] != 0) {
      iVar9 = 0x40;
    }
    uVar8 = *puVar27;
    iVar15 = 0;
    if (uVar8 == 0xb) {
      iVar15 = 0x80;
    }
    if ((uVar8 == 0x13) || (iVar10 = 0, uVar8 == 0xe)) {
      iVar10 = 0x100;
    }
    param_1[0xb] = iVar10 + iVar15 + iVar9 + puVar27[0xf];
    if ((((uVar16 - iVar7 == 0) && (iVar22 == 0)) || (param_2 == 4)) && (iVar21 == 0)) {
      return -5;
    }
    return iVar21;
  }
  *puVar27 = 0x1e;
switchD_ram_02e6f434_caseD_1e:
  return -4;
}
