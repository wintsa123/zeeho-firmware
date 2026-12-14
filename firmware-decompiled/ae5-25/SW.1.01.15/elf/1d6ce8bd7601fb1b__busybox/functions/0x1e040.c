// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_00097294、FUN_0001d128、FUN_00097222、FUN_0009c6cc，使用字符串 "%s.%u.new"，并访问全局量 DAT_000d9a7c，按多分支选择处理路径。
// 名称：FUN_0001e040
// 地址：0x1e040
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0001e040(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  byte *pbVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined8 uVar17;
  int local_170;
  int local_16c;
  undefined4 local_150;
  undefined1 auStack_14c [8];
  int local_144;
  undefined1 local_140 [16];
  undefined1 local_130 [16];
  undefined1 auStack_120 [60];
  undefined1 auStack_e4 [12];
  uint local_d8;
  byte local_d3;
  byte local_cf;
  byte abStack_a9 [133];

  local_150 = 0;
  piVar1 = (int *)FUN_000976be(0x3c);
  DAT_000d9a7c = piVar1;
  piVar1[1] = 0x50;
  piVar1[0xc] = (int)&DAT_000a6911;
  iVar2 = FUN_00097294(0,auStack_120,auStack_e4,1);
  if ((iVar2 != 0) || ((local_d8 & 10) == 2)) {
    FUN_0001d128(param_2);
    FUN_00097222();
    iVar2 = FUN_0009c6cc(param_3,param_4,&DAT_000d9090);
    if (iVar2 == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = FUN_0008b934(param_3);
    }
LAB_0001e0a4:
    FUN_00019564();
    return iVar2;
  }
  piVar1[7] = param_4;
  if (param_1 == 0) {
    uVar15 = 0xffffffff;
    *piVar1 = (int)&DAT_000a2ad8;
  }
  else {
    uVar15 = *(undefined4 *)(param_1 + 4);
    *piVar1 = param_1;
  }
  if ((*(int *)(*piVar1 + 0x1c) != 0) && (*(int *)(*piVar1 + 0xc) == 0)) {
    FUN_0008fcce();
  }
  piVar9 = (int *)*piVar1;
  if (*piVar9 << 0x1f < 0) {
    piVar9[4] = piVar9[3];
  }
  piVar1[3] = 0;
  piVar1[6] = 0;
  iVar2 = FUN_000976be(param_4 << 2);
  piVar1[8] = iVar2;
  FUN_00097328(auStack_120);
  FUN_0009ec7e();
  puVar3 = (undefined4 *)FUN_00096ec2();
  if (puVar3 != (undefined4 *)0x0) {
    iVar2 = FUN_00097514(*puVar3);
    piVar1[0xb] = iVar2;
    iVar2 = FUN_00097514(puVar3[5]);
    piVar1[0xc] = iVar2;
  }
  iVar2 = FUN_00097332(0);
  piVar1[1] = iVar2;
  FUN_0001d128(param_2);
  local_140[0] = 0;
LAB_0001e126:
  uVar4 = FUN_0009099c(local_140,uVar15);
LAB_0001e130:
  piVar1 = DAT_000d9a7c;
  if (uVar4 == 0x7f) goto switchD_0001e17e_caseD_8;
  if (0x17 < (int)uVar4) {
switchD_0001e17e_caseD_ffffffd5:
    if ((local_d3 == 0) || (local_d3 != uVar4)) {
      if ((local_cf == 0) || (local_cf != uVar4)) {
        if ((uVar4 - 0x20 < 0x3fffffe0) && (iVar2 = DAT_000d9a7c[6], iVar2 < param_4 + -2)) {
          iVar6 = DAT_000d9a7c[5];
          iVar5 = DAT_000d9a7c[8];
          DAT_000d9a7c[6] = iVar2 + 1;
          if (iVar6 != iVar2) {
            FUN_0008b2f8(iVar6 * 4 + 4 + iVar5,iVar5 + iVar6 * 4,((iVar2 + 1) - iVar6) * 4);
            *(uint *)(piVar1[8] + iVar6 * 4) = uVar4;
            FUN_00019914();
            iVar2 = piVar1[5] - (iVar6 + 1);
            goto LAB_0001e4ac;
          }
          *(uint *)(iVar5 + iVar6 * 4) = uVar4;
          *(undefined4 *)(iVar5 + (piVar1[5] + 1) * 4) = 0;
          FUN_00019878();
        }
        goto LAB_0001e4b6;
      }
      if (DAT_000d9a7c[6] != 0) goto switchD_0001e17e_caseD_fffffff7;
      puVar3 = (undefined4 *)FUN_000986b4();
      *puVar3 = 0;
switchD_0001e17e_caseD_ffffffff:
      DAT_000d9a7c[6] = -1;
    }
    else {
      DAT_000d9a7c[6] = 0;
    }
    iVar2 = -1;
LAB_0001e2dc:
    piVar1 = DAT_000d9a7c;
    *param_3 = '\0';
    if (0 < piVar1[6]) {
      iVar5 = FUN_0001b4c4(param_3,param_4 + -1);
      piVar1[6] = iVar5;
    }
    FUN_0008603c(piVar1[8]);
    if ((((0 < piVar1[6]) && (piVar9 = (int *)*piVar1, *piVar9 << 0x1f < 0)) && (*param_3 != '\0'))
       && ((iVar5 = piVar9[3], iVar5 == 0 ||
           (iVar6 = FUN_0008b8ec(piVar9[iVar5 + 7],param_3), iVar6 != 0)))) {
      FUN_0008603c(piVar9[piVar9[5] + 8]);
      iVar10 = *piVar1;
      iVar6 = *(int *)(iVar10 + 0x14);
      *(undefined4 *)(iVar10 + (iVar6 + 8) * 4) = 0;
      if (iVar6 <= iVar5) {
        FUN_0008603c(*(undefined4 *)(iVar10 + 0x20));
        iVar5 = *(int *)(*piVar1 + 0x14);
        puVar3 = (undefined4 *)(*piVar1 + 0x20);
        for (iVar6 = 0; iVar6 < iVar5 + -1; iVar6 = iVar6 + 1) {
          *puVar3 = puVar3[1];
          puVar3 = puVar3 + 1;
        }
        if (iVar5 < 1) {
          iVar5 = 1;
        }
        iVar5 = iVar5 + -1;
      }
      iVar6 = *piVar1;
      uVar15 = FUN_00097514(param_3);
      *(undefined4 *)(iVar6 + (iVar5 + 8) * 4) = uVar15;
      piVar9 = DAT_000d9a7c;
      iVar6 = *piVar1;
      *(int *)(iVar6 + 0xc) = iVar5 + 1;
      *(int *)(iVar6 + 0x10) = iVar5 + 1;
      if (*(int *)(*piVar9 + 0x1c) != 0) {
        uVar17 = FUN_00085074(*(int *)(*piVar9 + 0x1c),0x441,0x180);
        iVar5 = (int)uVar17;
        if (-1 < iVar5) {
          FUN_00080db4(iVar5,(int)((ulonglong)uVar17 >> 0x20),0,0,2);
          iVar6 = FUN_0008b934(param_3);
          param_3[iVar6] = '\n';
          iVar10 = FUN_000971dc(iVar5,param_3,iVar6 + 1);
          param_3[iVar6] = '\0';
          FUN_0009ea74(iVar5);
          if (iVar6 + 1 == iVar10) {
            puVar3 = (undefined4 *)*piVar9;
            iVar5 = puVar3[6];
            puVar3[6] = iVar5 + 1U;
            if ((uint)(puVar3[5] * 4) < iVar5 + 1U) {
              uVar15 = *puVar3;
              puVar3 = (undefined4 *)FUN_000976be(0x420);
              *puVar3 = uVar15;
              puVar3[1] = 0xffffffff;
              puVar3[5] = 0xff;
              uVar15 = *(undefined4 *)(*piVar9 + 0x14);
              puVar3[7] = *(undefined4 *)(*piVar9 + 0x1c);
              puVar3[5] = uVar15;
              FUN_0008fcce();
              uVar13 = *(undefined4 *)(*piVar9 + 0x1c);
              uVar15 = FUN_0009ecdc();
              uVar15 = FUN_000974ee("%s.%u.new",uVar13,uVar15);
              iVar5 = FUN_00085074(uVar15,0x241,0x180);
              if (-1 < iVar5) {
                uVar13 = FUN_000976d4();
                puVar16 = puVar3 + 8;
                for (local_170 = 0; local_170 < (int)puVar3[3]; local_170 = local_170 + 1) {
                  FUN_0009c91e(uVar13,&DAT_000b27cc,*puVar16);
                  puVar16 = puVar16 + 1;
                }
                FUN_0009c61e(uVar13);
                iVar5 = FUN_0009cfa8(uVar15,*(undefined4 *)(*piVar9 + 0x1c));
                if (iVar5 == 0) {
                  *(undefined4 *)(*piVar9 + 0x18) = puVar3[3];
                }
              }
              FUN_0008603c(uVar15);
              for (iVar5 = puVar3[3]; 0 < iVar5; iVar5 = iVar5 + -1) {
                FUN_0008603c(puVar3[iVar5 + 7]);
              }
              FUN_0008603c(puVar3);
            }
          }
        }
      }
    }
    if (iVar2 == 1) {
      iVar2 = piVar1[6];
      piVar1[6] = iVar2 + 1;
      param_3[iVar2] = '\n';
      param_3[piVar1[6]] = '\0';
    }
    FUN_00019538();
    FUN_00097328(auStack_e4);
    FUN_00097222();
    iVar2 = piVar1[6];
    goto LAB_0001e0a4;
  }
  if ((int)uVar4 < -0x2d) {
    if (uVar4 == 0xffffffbb) goto switchD_0001e17e_caseD_ffffffdb;
    if (uVar4 == 0xffffffbc) goto switchD_0001e17e_caseD_ffffffdc;
    goto switchD_0001e17e_caseD_ffffffd5;
  }
  switch(uVar4) {
  case 8:
    goto switchD_0001e17e_caseD_8;
  case 9:
    FUN_0001d3ac(&local_150);
    goto LAB_0001e126;
  case 10:
  case 0xd:
    iVar2 = 1;
    FUN_00019968();
    goto LAB_0001e2dc;
  case 0xb:
    *(undefined4 *)(DAT_000d9a7c[8] + DAT_000d9a7c[5] * 4) = 0;
    piVar1[6] = piVar1[5];
    FUN_0008a950(&DAT_000baf15);
    break;
  case 0xc:
    FUN_0008a950(&DAT_000a6140);
    uVar13 = 1;
    iVar2 = 0;
    iVar5 = DAT_000d9a7c[6] - DAT_000d9a7c[5];
    goto LAB_0001e500;
  case 0x10:
    iVar2 = FUN_0001b558();
LAB_0001e50a:
    if (iVar2 == 0) break;
LAB_0001e50e:
    piVar1 = DAT_000d9a7c;
    puVar7 = *(undefined1 **)(*DAT_000d9a7c + (*(int *)(*DAT_000d9a7c + 0x10) + 8) * 4);
    if (puVar7 == (undefined1 *)0x0) {
      puVar7 = &DAT_000a750b;
    }
    iVar2 = FUN_0001b4a0(puVar7);
    piVar1[6] = iVar2;
    FUN_00019930(piVar1[3],0);
    goto LAB_0001e4c6;
  case 0x12:
    goto switchD_0001e17e_caseD_12;
  case 0x15:
    iVar2 = DAT_000d9a7c[5];
    if (iVar2 != 0) {
      iVar5 = DAT_000d9a7c[6];
      piVar9 = DAT_000d9a7c + 8;
      DAT_000d9a7c[6] = iVar5 - iVar2;
      FUN_0008b2f8(*piVar9,*piVar9 + iVar2 * 4,((iVar5 - iVar2) + 1) * 4);
      iVar5 = piVar1[6];
      uVar13 = 0;
      iVar2 = piVar1[3];
LAB_0001e500:
      FUN_00019930(iVar2,iVar5,uVar13);
    }
    break;
  case 0x17:
    while (((piVar1 = DAT_000d9a7c, DAT_000d9a7c[5] != 0 &&
            (uVar4 = *(uint *)(DAT_000d9a7c[8] + (DAT_000d9a7c[5] + 0x3fffffff) * 4), uVar4 < 0x100)
            ) && ((uVar4 = uVar4 - 9 & 0xff, uVar4 == 0x17 || (uVar4 < 5))))) {
      FUN_000199fc();
    }
    while ((iVar2 = piVar1[5], iVar2 != 0 &&
           ((uVar4 = *(uint *)(piVar1[8] + (iVar2 + 0x3fffffff) * 4), 0xff < uVar4 ||
            ((uVar4 = uVar4 - 9 & 0xff, uVar4 != 0x17 && (4 < uVar4))))))) {
      FUN_000199fc();
    }
    break;
  case 0xffffffd3:
    iVar2 = DAT_000d9a7c[5];
    FUN_00019b60();
    iVar2 = piVar1[5] - iVar2;
    FUN_000197f8(iVar2);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      FUN_000199b4();
    }
    break;
  case 0xffffffd4:
    uVar4 = DAT_000d9a7c[5];
    FUN_00019ba0();
    for (; (uint)piVar1[5] < uVar4; uVar4 = uVar4 - 1) {
      FUN_000199b4();
    }
    break;
  default:
    goto switchD_0001e17e_caseD_ffffffd5;
  case 0xffffffdb:
switchD_0001e17e_caseD_ffffffdb:
    FUN_00019ba0();
    break;
  case 0xffffffdc:
switchD_0001e17e_caseD_ffffffdc:
    FUN_00019b60();
    break;
  case 0xfffffff7:
switchD_0001e17e_caseD_fffffff7:
    FUN_000199b4();
    break;
  case 0xfffffff9:
  case 5:
    FUN_00019914();
    break;
  case 0xfffffffa:
  case 1:
    iVar2 = DAT_000d9a7c[5];
    goto LAB_0001e4ac;
  case 0xfffffffb:
  case 2:
    iVar2 = 1;
LAB_0001e4ac:
    FUN_000197f8(iVar2);
    break;
  case 0xfffffffc:
  case 6:
    FUN_000198fc();
    break;
  case 0xfffffffd:
  case 0xe:
    iVar2 = FUN_0001b524();
    goto LAB_0001e50a;
  case 0xfffffffe:
    iVar2 = FUN_0001b558();
    if (iVar2 != 0) goto LAB_0001e50e;
    thunk_FUN_0008f50c(7);
    break;
  case 0xffffffff:
    goto switchD_0001e17e_caseD_ffffffff;
  }
  goto LAB_0001e4b6;
switchD_0001e17e_caseD_12:
  abStack_a9[1] = 0;
  pbVar14 = abStack_a9 + 1;
  iVar2 = DAT_000d9a7c[10];
  local_130[0] = 0;
  iVar5 = DAT_000d9a7c[4];
  local_16c = 0;
LAB_0001e5d2:
  iVar6 = FUN_000974ee("(reverse-i-search)\'%s\': ",pbVar14);
  piVar1[10] = iVar6;
  FUN_00090a48(auStack_14c,iVar6);
  piVar1[4] = local_144;
  FUN_00019930(piVar1[3],piVar1[6] - piVar1[5],0);
  do {
    iVar6 = FUN_0008b934(pbVar14);
    uVar4 = FUN_0009099c(local_130,uVar15);
    if (uVar4 == 0x7f) {
LAB_0001e654:
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
      } while ((pbVar14[iVar6] & 0xc0) == 0x80);
      abStack_a9[iVar6 + 1] = 0;
    }
    else if ((int)uVar4 < 0x80) {
      if (uVar4 == 8) goto LAB_0001e654;
      if (uVar4 != 0x12) goto LAB_0001e616;
    }
    else {
LAB_0001e616:
      if (0x3fffffdf < uVar4 - 0x20) {
        if (local_16c != 0) {
          iVar6 = FUN_0001b4a0(local_16c);
          piVar1[6] = iVar6;
        }
        FUN_0008603c(piVar1[10]);
        piVar1[10] = iVar2;
        piVar1[4] = iVar5;
        FUN_00019930(piVar1[3],piVar1[6] - piVar1[5],0);
        goto LAB_0001e130;
      }
      iVar10 = FUN_0008fa74(auStack_14c,uVar4);
      if (0 < iVar10) {
        auStack_14c[iVar10] = 0;
        if ((uint)(iVar10 + iVar6) < 0x80) {
          FUN_0008b908(pbVar14 + iVar6,auStack_14c);
        }
      }
    }
    iVar10 = *piVar1;
    iVar11 = *(int *)(iVar10 + 0x10);
    if (uVar4 == 0x12) {
      iVar11 = iVar11 + -1;
    }
    for (; -1 < iVar11; iVar11 = iVar11 + -1) {
      iVar12 = *(int *)(iVar10 + 0x20 + iVar11 * 4);
      if ((iVar12 != 0) && (iVar8 = FUN_0008be0c(iVar12,pbVar14), iVar8 != 0)) {
        *(int *)(iVar10 + 0x10) = iVar11;
        iVar6 = FUN_0001b4a0(iVar12);
        piVar1[6] = iVar6;
        piVar1[5] = iVar8 - iVar12;
        FUN_0008603c(piVar1[10]);
        local_16c = iVar12;
        goto LAB_0001e5d2;
      }
    }
    abStack_a9[iVar6 + 1] = 0;
    thunk_FUN_0008f50c(7);
  } while( true );
switchD_0001e17e_caseD_8:
  FUN_000199fc();
LAB_0001e4c6:
  if (uVar4 != 9) {
LAB_0001e4b6:
    local_150 = 0;
  }
  goto LAB_0001e126;
}
