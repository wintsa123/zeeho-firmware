// 功能：实现 sqlite3_step：处理相关业务逻辑；调用 FUN_00034964、FUN_00031f9c、sqlite3_mutex_enter、sqlite3_reset、FUN_0001c340，使用字符串 "ded16"，并访问全局量 LAB_0005f140，按多分支选择处理路径。
// 名称：sqlite3_step
// 地址：0x5f0ec
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_step(int *param_1)

{
  char cVar1;
  ushort uVar2;
  void *__dest;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  size_t sVar6;
  int iVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  char *pcVar15;
  int *piVar16;
  undefined4 *puVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  char *pcVar21;
  int *piVar22;
  byte *pbVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  byte bVar27;
  int local_130;
  int local_124;
  char *local_11c;
  void *local_fc;
  undefined4 local_f8;
  char *local_f4;
  char *local_f0;
  undefined4 local_ec;
  int local_e8;
  undefined4 local_e4;
  undefined2 local_e0;

  iVar3 = FUN_00034964();
  if (iVar3 != 0) {
    uVar10 = FUN_00031f9c("ded16");
    return uVar10;
  }
  iVar3 = *param_1;
  local_130 = 0x33;
  sqlite3_mutex_enter(*(undefined4 *)(iVar3 + 0xc));
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xfd;
  local_11c = "";
LAB_0005f140:
  if (param_1[5] != 0x2df20da3) {
    sqlite3_reset(param_1);
  }
  puVar17 = (undefined4 *)*param_1;
  if (*(char *)((int)puVar17 + 0x45) != '\0') {
    bVar27 = 0;
    uVar10 = 7;
    param_1[10] = 7;
    goto LAB_0005f3de;
  }
  uVar10 = (uint)*(byte *)(param_1 + 0x24);
  if (param_1[9] < 1) {
    if (-1 < (int)(uVar10 << 0x1f)) {
      if (param_1[9] != 0) {
        iVar18 = puVar17[0x27];
        if (iVar18 == 0) {
          puVar17[0x3e] = 0;
        }
        if ((((puVar17[0x30] != 0) || ((int)((uint)*(byte *)(puVar17 + 0x13) << 0x1e) < 0)) &&
            (*(char *)((int)puVar17 + 0x99) == '\0')) && (param_1[0x2c] != 0)) {
          FUN_0001c340(*puVar17,param_1 + 0x20);
          iVar18 = puVar17[0x27];
          uVar10 = (uint)*(byte *)(param_1 + 0x24);
        }
        puVar17[0x27] = iVar18 + 1;
        if (-1 < (int)(uVar10 << 0x18)) {
          puVar17[0x29] = puVar17[0x29] + 1;
        }
        if ((int)((uint)*(byte *)((int)param_1 + 0x91) << 0x1f) < 0) {
          puVar17[0x28] = puVar17[0x28] + 1;
        }
        param_1[9] = 0;
      }
      goto LAB_0005f166;
    }
    param_1[10] = 0x11;
    bVar27 = *(byte *)((int)param_1 + 0x91) & 2;
    if ((*(byte *)((int)param_1 + 0x91) & 2) != 0) goto LAB_0005f4ec;
    uVar10 = puVar17[0xe] & 1;
    goto LAB_0005f3de;
  }
LAB_0005f166:
  if ((uVar10 & 0xc) == 0) {
    puVar17[0x2a] = puVar17[0x2a] + 1;
    uVar10 = FUN_00057f7c(param_1);
    puVar17[0x2a] = puVar17[0x2a] + -1;
    if (uVar10 != 100) {
      if ((int)(uint)(param_1[0x20] == 0) <= param_1[0x21]) {
        FUN_0001c390(puVar17,param_1);
      }
      if (uVar10 != 0x65) goto LAB_0005f22a;
LAB_0005f546:
      iVar18 = puVar17[5];
      if (iVar18 < 1) {
        uVar11 = 0;
        uVar10 = 0x65;
        param_1[10] = 0;
        uVar4 = uVar11;
        goto LAB_0005f238;
      }
LAB_0005f558:
      uVar4 = 0;
      iVar20 = 0;
      do {
        iVar12 = *(int *)(puVar17[4] + iVar20 * 0x10 + 4);
        if (iVar12 != 0) {
          if (*(char *)(iVar12 + 9) == '\0') {
            iVar12 = *(int *)(**(int **)(iVar12 + 4) + 0xd8);
            if (iVar12 == 0) goto LAB_0005f5c6;
            iVar18 = *(int *)(iVar12 + 0xc);
            *(undefined4 *)(iVar12 + 0xc) = 0;
          }
          else {
            FUN_0001f48c(iVar12);
            iVar26 = *(int *)(**(int **)(iVar12 + 4) + 0xd8);
            if (iVar26 == 0) {
              cVar1 = *(char *)(iVar12 + 9);
              iVar18 = 0;
            }
            else {
              iVar18 = *(int *)(iVar26 + 0xc);
              cVar1 = *(char *)(iVar12 + 9);
              *(undefined4 *)(iVar26 + 0xc) = 0;
            }
            if ((cVar1 != '\0') &&
               (iVar26 = *(int *)(iVar12 + 0xc) + -1, *(int *)(iVar12 + 0xc) = iVar26, iVar26 == 0))
            {
              FUN_0001f4c8(iVar12);
            }
          }
          if (((code *)puVar17[0x38] == (code *)0x0) || (uVar4 != 0 || iVar18 < 1)) {
            iVar18 = puVar17[5];
          }
          else {
            uVar4 = (*(code *)puVar17[0x38])
                              (puVar17[0x39],puVar17,*(undefined4 *)(puVar17[4] + iVar20 * 0x10),
                               iVar18);
            iVar18 = puVar17[5];
          }
        }
LAB_0005f5c6:
        iVar20 = iVar20 + 1;
      } while (iVar20 < iVar18);
      uVar10 = 0x65;
      param_1[10] = uVar4;
      uVar11 = 0;
      if (uVar4 == 0) goto LAB_0005f238;
      goto LAB_0005f5da;
    }
LAB_0005f22a:
    uVar4 = param_1[10];
    uVar11 = (uint)(uVar4 == 0xc0a);
    goto LAB_0005f238;
  }
  iVar20 = param_1[0x17];
  iVar18 = *param_1;
  piVar16 = (int *)(iVar20 + 0x28);
  FUN_00026f38(piVar16,8);
  param_1[0x1a] = 0;
  if (param_1[10] == 7) {
    if ((*(uint *)(iVar18 + 0x44) & 0xffff00) == 0) {
      FUN_0001d574(iVar18);
    }
    goto LAB_0005f61e;
  }
  iVar26 = param_1[0x22];
  bVar27 = *(byte *)(param_1 + 0x24) & 0xc;
  iVar12 = iVar26;
  if (bVar27 == 4) {
    iVar24 = param_1[0x17];
    local_124 = iVar24 + 0x168;
    piVar19 = (int *)(*(ushort *)(iVar24 + 0x170) & 0x10);
    piVar22 = piVar19;
    if ((*(ushort *)(iVar24 + 0x170) & 0x10) != 0) {
      piVar22 = *(int **)(iVar24 + 0x178);
      piVar19 = (int *)(*(uint *)(iVar24 + 0x174) >> 2);
      if (piVar19 == (int *)0x0) {
      }
      else {
        piVar14 = piVar22;
        do {
          piVar25 = piVar14 + 1;
          iVar12 = iVar12 + *(int *)(*piVar14 + 4);
          piVar14 = piVar25;
        } while (piVar22 + (int)piVar19 != piVar25);
      }
    }
  }
  else {
    piVar19 = (int *)0x0;
    local_124 = 0;
    piVar22 = (int *)0x0;
  }
  iVar7 = param_1[9] * 0x14;
  iVar24 = param_1[9];
  do {
    iVar13 = iVar24;
    iVar24 = iVar13 + 1;
    if (iVar12 <= iVar13) {
      param_1[9] = iVar24;
      param_1[10] = 0;
      if ((int)(uint)(param_1[0x20] == 0) <= param_1[0x21]) {
        FUN_0001c390(puVar17,param_1);
        goto LAB_0005f546;
      }
      iVar18 = puVar17[5];
      if (0 < iVar18) goto LAB_0005f558;
      uVar10 = 0x65;
      uVar11 = 0;
      uVar4 = 0;
      goto LAB_0005f238;
    }
  } while ((bVar27 == 8) &&
          (pcVar21 = (char *)(param_1[0x16] + iVar7), iVar7 = iVar7 + 0x14, *pcVar21 != -0x5e));
  iVar18 = *(int *)(iVar18 + 0xf8);
  param_1[9] = iVar24;
  if (iVar18 != 0) {
    param_1[10] = 9;
    FUN_0003c350(param_1,"interrupted");
    goto LAB_0005f61e;
  }
  if (iVar13 < iVar26) {
    pbVar23 = (byte *)(iVar13 * 0x14 + param_1[0x16]);
  }
  else {
    piVar14 = (int *)*piVar22;
    iVar13 = iVar13 - iVar26;
    iVar18 = piVar14[1];
    if (iVar18 <= iVar13) {
      piVar25 = piVar22;
      do {
        piVar25 = piVar25 + 1;
        piVar14 = (int *)*piVar25;
        iVar13 = iVar13 - iVar18;
        iVar18 = piVar14[1];
      } while (iVar18 <= iVar13);
    }
    pbVar23 = (byte *)(iVar13 * 0x14 + *piVar14);
  }
  if (bVar27 == 4) {
    *(undefined2 *)(iVar20 + 0x30) = 4;
    *(int *)(iVar20 + 0x28) = iVar13;
    *(int *)(iVar20 + 0x2c) = iVar13 >> 0x1f;
    *(undefined2 *)(iVar20 + 0x58) = 0xa02;
    pcVar21 = (&PTR_s_Savepoint_000983c0)[*pbVar23];
    *(char **)(iVar20 + 0x60) = pcVar21;
    uVar10 = 0;
    if (pcVar21 != (char *)0x0) {
      sVar6 = strlen(pcVar21);
      uVar10 = sVar6 & 0x3fffffff;
    }
    *(uint *)(iVar20 + 0x5c) = uVar10;
    *(undefined1 *)(iVar20 + 0x5a) = 1;
    piVar16 = (int *)(iVar20 + 0x78);
    if (pbVar23[1] == 0xee) {
      if (piVar19 != (int *)0x0) {
        piVar22 = piVar22 + -1;
        piVar14 = (int *)0x0;
        do {
          piVar22 = piVar22 + 1;
          piVar14 = (int *)((int)piVar14 + 1);
          if (*piVar22 == *(int *)(pbVar23 + 0x10)) goto LAB_0005f42a;
        } while (piVar19 != piVar14);
      }
      iVar20 = ((int)piVar19 + 1) * 4;
      iVar18 = FUN_0002b980(local_124,iVar20,piVar19 != (int *)0x0);
      if (iVar18 == 0) {
        uVar2 = *(ushort *)(local_124 + 8);
        *(undefined4 *)(*(int *)(local_124 + 0x10) + iVar20 + -4) = *(undefined4 *)(pbVar23 + 0x10);
        *(int *)(local_124 + 0xc) = iVar20;
        *(ushort *)(local_124 + 8) = uVar2 | 0x10;
      }
    }
  }
LAB_0005f42a:
  iVar18 = *(int *)(pbVar23 + 8);
  iVar20 = *(int *)(pbVar23 + 4);
  *(undefined2 *)(piVar16 + 2) = 4;
  piVar16[10] = iVar18;
  piVar16[0xb] = iVar18 >> 0x1f;
  iVar18 = piVar16[0x24];
  pcVar21 = (char *)(iVar20 >> 0x1f);
  iVar12 = *(int *)(pbVar23 + 0xc);
  *piVar16 = iVar20;
  piVar16[1] = (int)pcVar21;
  *(undefined2 *)(piVar16 + 0xc) = 4;
  if (99 < iVar18) {
    pcVar21 = (char *)piVar16[0x23];
  }
  *(undefined2 *)(piVar16 + 0x16) = 4;
  piVar16[0x14] = iVar12;
  piVar16[0x15] = iVar12 >> 0x1f;
  if (iVar18 < 100) {
    iVar18 = FUN_0002ba58(piVar16 + 0x1e,100);
    if (iVar18 != 0) goto LAB_0005f61e;
    pcVar21 = (char *)piVar16[0x22];
    iVar18 = piVar16[0x24];
  }
  else {
    piVar16[0x22] = (int)pcVar21;
  }
  *(undefined2 *)(piVar16 + 0x20) = 0x202;
  local_f8 = 0;
  local_ec = 0;
  local_e4 = 0;
  local_e0 = 0;
  pcVar15 = pcVar21;
  local_f4 = pcVar21;
  local_f0 = pcVar21;
  local_e8 = iVar18;
  switch(pbVar23[1]) {
  case 0xec:
    FUN_0003d34c(&local_f8,"%s",**(undefined4 **)(pbVar23 + 0x10));
    break;
  case 0xed:
    *pcVar21 = '\0';
    goto LAB_0005f980;
  case 0xee:
    FUN_0003d34c(&local_f8,"program");
    break;
  default:
    pcVar15 = *(char **)(pbVar23 + 0x10);
    if (pcVar15 == (char *)0x0) {
      *pcVar21 = '\0';
      pcVar15 = pcVar21;
      goto LAB_0005f980;
    }
    FUN_0001d784(&local_f8);
    if ((char *)piVar16[0x22] == pcVar15) goto LAB_0005f990;
    goto LAB_0005f788;
  case 0xf1:
    piVar22 = *(int **)(pbVar23 + 0x10);
    iVar18 = *piVar22;
    if (1 < iVar18) {
      piVar19 = piVar22 + 1;
      do {
        piVar14 = piVar19 + 1;
        FUN_0003d34c(&local_f8,&DAT_00080bb0,*piVar19);
        piVar19 = piVar14;
      } while (piVar22 + iVar18 != piVar14);
    }
    *pcVar21 = '[';
    FUN_0002e7fc(&local_f8,&DAT_00080bac,1);
LAB_0005f980:
    FUN_0001d784(&local_f8);
    if ((char *)piVar16[0x22] == pcVar15) goto LAB_0005f990;
    goto LAB_0005f788;
  case 0xf2:
    FUN_0003d34c(&local_f8,"%d",*(undefined4 *)(pbVar23 + 0x10));
    break;
  case 0xf3:
    FUN_0003d34c(&local_f8,&DAT_0007eb98,**(undefined4 **)(pbVar23 + 0x10),
                 (*(undefined4 **)(pbVar23 + 0x10))[1]);
    break;
  case 0xf4:
    FUN_0003d34c(&local_f8,"%.16g",**(undefined4 **)(pbVar23 + 0x10),
                 (*(undefined4 **)(pbVar23 + 0x10))[1]);
    break;
  case 0xf6:
    FUN_0003d34c(&local_f8,"vtab:%p",*(undefined4 *)(*(int *)(pbVar23 + 0x10) + 8));
    break;
  case 0xf8:
    puVar9 = *(undefined4 **)(pbVar23 + 0x10);
    uVar10 = (uint)*(ushort *)(puVar9 + 2);
    if ((int)(uVar10 << 0x1e) < 0) {
      pcVar15 = (char *)puVar9[4];
    }
    else if ((int)(uVar10 << 0x1d) < 0) {
      FUN_0003d34c(&local_f8,&DAT_0007eb98,*puVar9,puVar9[1]);
    }
    else {
      if (-1 < (int)(uVar10 << 0x1c)) {
        if ((int)(uVar10 << 0x1f) < 0) {
          pcVar15 = "NULL";
        }
        else {
          pcVar15 = "(blob)";
        }
        goto LAB_0005f980;
      }
      FUN_0003d34c(&local_f8,"%.16g",*puVar9,puVar9[1]);
    }
    break;
  case 0xfa:
    iVar18 = *(int *)(pbVar23 + 0x10);
    FUN_0003d34c(&local_f8,&DAT_00080b84,*(undefined2 *)(iVar18 + 6));
    if (*(short *)(iVar18 + 6) != 0) {
      iVar20 = 0;
      piVar22 = (int *)(iVar18 + 0x10);
      do {
        piVar22 = piVar22 + 1;
        if ((undefined4 *)*piVar22 == (undefined4 *)0x0) {
          pcVar21 = local_11c;
        }
        else {
          pcVar21 = *(char **)*piVar22;
          iVar12 = strcmp(pcVar21,"BINARY");
          if (iVar12 == 0) {
            pcVar21 = "B";
          }
        }
        puVar8 = &DAT_0007fac0;
        if (*(char *)(*(int *)(iVar18 + 0x10) + iVar20) == '\0') {
          puVar8 = &DAT_00082190;
        }
        iVar20 = iVar20 + 1;
        FUN_0003d34c(&local_f8,",%s%s",puVar8,pcVar21);
      } while (iVar20 < (int)(uint)*(ushort *)(iVar18 + 6));
    }
    FUN_0002e7fc(&local_f8,")",1);
    break;
  case 0xfb:
    FUN_0003d34c(&local_f8,"%s(%d)",*(undefined4 *)(*(char **)(pbVar23 + 0x10) + 0x14),
                 (int)**(char **)(pbVar23 + 0x10));
    break;
  case 0xfc:
    FUN_0003d34c(&local_f8,"(%.20s)",**(undefined4 **)(pbVar23 + 0x10));
  }
  FUN_0001d784(&local_f8);
  if ((char *)piVar16[0x22] == pcVar15) {
    if (pcVar15 == (char *)0x0) {
      uVar10 = 0;
    }
    else {
LAB_0005f990:
      sVar6 = strlen(pcVar15);
      uVar10 = sVar6 & 0x3fffffff;
    }
    piVar16[0x21] = uVar10;
    *(undefined1 *)((int)piVar16 + 0x82) = 1;
  }
  else {
LAB_0005f788:
    piVar16[0x21] = 0;
    FUN_0002bce4(piVar16 + 0x1e,pcVar15,0xffffffff,1,0);
  }
  bVar27 = *(byte *)(param_1 + 0x24);
  if ((bVar27 & 0xc) == 4) {
    if (3 < piVar16[0x2e]) {
      iVar18 = piVar16[0x2d];
      piVar16[0x2c] = iVar18;
LAB_0005f7c2:
      *(undefined2 *)(piVar16 + 0x2a) = 0x202;
      piVar16[0x2b] = 2;
      sqlite3_snprintf(3,iVar18,&DAT_00080bbc,pbVar23[3]);
      *(undefined1 *)((int)piVar16 + 0xaa) = 1;
      bVar27 = *(byte *)(param_1 + 0x24);
      *(undefined2 *)(piVar16 + 0x34) = 1;
      goto LAB_0005f7ea;
    }
    iVar18 = FUN_0002ba58(piVar16 + 0x28);
    if (iVar18 == 0) {
      iVar18 = piVar16[0x2c];
      goto LAB_0005f7c2;
    }
LAB_0005f61e:
    if ((int)(uint)(param_1[0x20] == 0) <= param_1[0x21]) {
      FUN_0001c390(puVar17,param_1);
    }
    uVar4 = param_1[10];
LAB_0005f5da:
    uVar10 = 1;
    uVar11 = (uint)(uVar4 == 0xc0a);
  }
  else {
LAB_0005f7ea:
    uVar11 = 0;
    uVar10 = 100;
    param_1[10] = 0;
    *(ushort *)(param_1 + 0x23) = ~(ushort)bVar27 & 0xc;
    param_1[0x1a] = param_1[0x17] + 0x28;
    uVar4 = 0;
  }
LAB_0005f238:
  iVar18 = *param_1;
  puVar17[0xd] = uVar10;
  if (*(char *)(iVar18 + 0x45) != '\0') {
    uVar11 = 1;
  }
  if (uVar11 == 0) {
    uVar4 = *(uint *)(iVar18 + 0x38) & uVar4;
  }
  else {
    uVar4 = FUN_00027830();
  }
  if (uVar4 == 7) {
    param_1[10] = 7;
  }
  if (((int)((uint)*(byte *)((int)param_1 + 0x91) << 0x1e) < 0) && (1 < uVar10 - 100)) {
LAB_0005f4ec:
    uVar10 = FUN_0002bf50(param_1);
  }
  uVar10 = uVar10 & puVar17[0xe];
  if (uVar10 != 0x11) {
    bVar27 = uVar10 == 0xc0a;
    goto LAB_0005f3de;
  }
  local_130 = local_130 + -1;
  bVar27 = 0;
  if (local_130 == 0) goto LAB_0005f3de;
  iVar20 = param_1[9];
  uVar5 = sqlite3_sql(param_1);
  iVar18 = *param_1;
  uVar10 = FUN_0006eadc(iVar18,uVar5,0xffffffff,0,param_1,&local_fc,0);
  __dest = local_fc;
  if (uVar10 == 0) {
    memcpy(&local_f8,local_fc,0xd0);
    memcpy(__dest,param_1,0xd0);
    memcpy(param_1,&local_f8,0xd0);
    iVar18 = *(int *)((int)__dest + 8);
    iVar26 = *(int *)((int)__dest + 4);
    iVar24 = param_1[1];
    *(int *)((int)__dest + 8) = param_1[2];
    iVar12 = *(int *)((int)__dest + 0xb0);
    param_1[2] = iVar18;
    iVar18 = param_1[0x2c];
    *(int *)((int)__dest + 4) = iVar24;
    param_1[1] = iVar26;
    *(int *)((int)__dest + 0xb0) = iVar18;
    param_1[0x2c] = iVar12;
    *(byte *)((int)param_1 + 0x91) =
         *(byte *)((int)param_1 + 0x91) & 0xfd | *(byte *)((int)__dest + 0x91) & 2;
    FUN_00027768(__dest,param_1);
    *(undefined4 *)((int)local_fc + 0x28) = 0;
    FUN_00056884();
    sqlite3_reset(param_1);
    if (-1 < iVar20) {
      *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 2;
    }
    goto LAB_0005f140;
  }
  if ((uVar10 == 7) && ((*(uint *)(iVar18 + 0x44) & 0xffff00) == 0)) {
    FUN_0001d574(iVar18);
  }
  uVar5 = sqlite3_value_text(*(undefined4 *)(iVar3 + 0xf4));
  FUN_0001cfe0(iVar3,param_1[0x1b]);
  if (*(char *)(iVar3 + 0x45) == '\0') {
    iVar18 = FUN_0001d7d8(iVar3,uVar5);
    param_1[10] = uVar10;
    bVar27 = uVar10 == 0xc0a;
    param_1[0x1b] = iVar18;
LAB_0005f3de:
    if (*(char *)(iVar3 + 0x45) != '\0') {
      bVar27 = 1;
    }
    if (bVar27 == 0) {
      uVar10 = uVar10 & *(uint *)(iVar3 + 0x38);
      goto LAB_0005f3f6;
    }
  }
  else {
    param_1[0x1b] = 0;
    param_1[10] = 7;
  }
  uVar10 = FUN_00027830(iVar3);
LAB_0005f3f6:
  sqlite3_mutex_leave(*(undefined4 *)(iVar3 + 0xc));
  return uVar10;
}
