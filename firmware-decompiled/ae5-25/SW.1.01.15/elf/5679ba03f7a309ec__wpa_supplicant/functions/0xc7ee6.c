// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c7d18、FUN_000204c8、FUN_000c7ebc、FUN_000c7df6、malloc，使用字符串 "JSON: Incomplete token in the tree"，并访问全局量 LAB_000c7efe，按多分支选择处理路径。
// 名称：FUN_000c7ee6
// 地址：0xc7ee6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_000c7ee6(byte *param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  char *pcVar4;
  byte bVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  byte *pbVar10;
  int *piVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  int *piVar15;
  bool bVar16;
  byte *local_38;
  byte local_30;
  byte local_2f;
  undefined4 local_2c [2];

  pbVar14 = param_1 + param_2;
  uVar13 = 0;
  piVar15 = (int *)0x0;
  piVar8 = (int *)0x0;
  piVar11 = (int *)0x0;
  local_2c[0] = 0;
LAB_000c7efe:
  if (pbVar14 <= param_1) {
    iVar1 = FUN_000c7d18(piVar11);
    if (iVar1 < 0) {
      pcVar4 = "JSON: Incomplete token in the tree";
LAB_000c8042:
      FUN_000204c8(2,pcVar4);
LAB_000c818e:
      FUN_000204c8(2,"JSON: Parsing failed");
      FUN_000c7ebc(piVar11);
      piVar11 = (int *)0x0;
    }
    return piVar11;
  }
  uVar9 = (uint)*param_1;
  pbVar10 = param_1;
  if (uVar9 < 0x3b) {
    if (0x2b < uVar9) {
      switch(uVar9) {
      case 0x2c:
        if (piVar8 != (int *)0x0) {
          piVar6 = (int *)FUN_000c7df6(local_2c);
          piVar8[7] = (int)piVar6;
          if (piVar6 != (int *)0x0) {
            piVar6[5] = piVar8[5];
            piVar6[1] = 0;
            piVar8 = piVar6;
            goto LAB_000c8286;
          }
        }
        goto LAB_000c818e;
      case 0x2d:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        goto switchD_000c7f48_caseD_2d;
      default:
        goto switchD_000c7f48_caseD_2e;
      case 0x3a:
        if ((piVar8 != (int *)0x0) && (piVar8[1] == 1)) {
          iVar1 = 2;
          goto LAB_000c82cc;
        }
        goto LAB_000c818e;
      }
    }
    if (uVar9 == 0x22) {
      uVar7 = (int)pbVar14 - (int)param_1;
      uVar9 = uVar7;
      if (9 < uVar7) {
        uVar9 = 10;
      }
      pbVar2 = malloc(uVar9);
      if (pbVar2 == (byte *)0x0) goto LAB_000c818e;
      local_38 = pbVar2 + uVar9;
      pbVar12 = pbVar2;
LAB_000c80e6:
      while( true ) {
        pbVar10 = param_1 + 1;
        if (pbVar14 <= pbVar10) goto LAB_000c8188;
        pbVar3 = pbVar12;
        if ((uVar9 < uVar7) && ((int)local_38 - (int)pbVar2 < 3)) {
          uVar9 = uVar9 << 1;
          if (uVar7 <= uVar9) {
            uVar9 = uVar7;
          }
          pbVar3 = realloc(pbVar12,uVar9);
          if (pbVar3 == (byte *)0x0) goto LAB_000c8188;
          pbVar2 = pbVar3 + ((int)pbVar2 - (int)pbVar12);
          local_38 = pbVar3 + uVar9;
        }
        bVar5 = *pbVar10;
        pbVar12 = pbVar3;
        if (bVar5 == 0x22) break;
        if (bVar5 == 0x5c) {
          pbVar10 = param_1 + 2;
          if (pbVar14 <= pbVar10) {
            pcVar4 = "JSON: Truncated \\ escape";
            goto LAB_000c8162;
          }
          bVar5 = param_1[2];
          if (0x75 < bVar5) {
switchD_000c81e8_caseD_6f:
            FUN_000204c8(2,"JSON: Unknown escape \'%c\'");
            goto LAB_000c8188;
          }
          if (bVar5 < 0x6e) {
            if (((bVar5 != 0x2f) && (bVar5 != 0x5c)) && (bVar5 != 0x22))
            goto switchD_000c81e8_caseD_6f;
            goto LAB_000c820e;
          }
          switch(bVar5) {
          case 0x6e:
            bVar5 = 10;
            break;
          default:
            goto switchD_000c81e8_caseD_6f;
          case 0x72:
            bVar5 = 0xd;
            break;
          case 0x74:
            bVar5 = 9;
            break;
          case 0x75:
            if (((4 < (int)pbVar14 - (int)pbVar10) &&
                (iVar1 = FUN_0001f8f2(param_1 + 3,&local_30), -1 < iVar1)) && (local_2f != 0))
            goto code_r0x000c8244;
            pcVar4 = "JSON: Invalid \\u escape";
            goto LAB_000c8162;
          }
LAB_000c820e:
          *pbVar2 = bVar5;
          pbVar2 = pbVar2 + 1;
          param_1 = pbVar10;
        }
        else {
          *pbVar2 = bVar5;
          pbVar2 = pbVar2 + 1;
          param_1 = pbVar10;
        }
      }
      *pbVar2 = 0;
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)FUN_000c7df6(local_2c);
        if (piVar8 != (int *)0x0) {
          piVar8[3] = (int)pbVar3;
          *piVar8 = 3;
          goto LAB_000c814c;
        }
LAB_000c8188:
        free(pbVar12);
        goto LAB_000c818e;
      }
      piVar6 = (int *)piVar8[5];
      iVar1 = piVar8[1];
      if (((piVar6 == (int *)0x0) || (*piVar6 != 2)) || (piVar6[1] != 1)) {
        if (iVar1 != 0) goto LAB_000c829c;
        *piVar8 = 0;
        piVar8[2] = (int)pbVar3;
        piVar8[1] = 1;
        param_1 = pbVar10;
      }
      else if (iVar1 == 0) {
        piVar8[3] = (int)pbVar3;
        *piVar8 = 3;
        piVar8[1] = 3;
        FUN_000204c8(1,"JSON: String value: \'%s\'",pbVar3);
        param_1 = pbVar10;
      }
      else {
LAB_000c829c:
        if (iVar1 != 2) {
          pcVar4 = "JSON: Invalid state for a string";
LAB_000c8162:
          FUN_000204c8(2,pcVar4);
          goto LAB_000c8188;
        }
        *piVar8 = 3;
        piVar8[1] = 3;
        piVar8[3] = (int)pbVar3;
        FUN_000204c8(1,"JSON: String value: \'%s\' = \'%s\'",piVar8[2],pbVar3);
        param_1 = pbVar10;
      }
LAB_000c8286:
      if (piVar11 == (int *)0x0) {
        piVar11 = piVar15;
      }
    }
    else {
      if (0x22 < uVar9) goto switchD_000c7f48_caseD_2e;
      if (uVar9 != 0xd) {
        if (uVar9 < 0xe) {
          if (uVar9 - 9 < 2) goto LAB_000c7f8c;
        }
        else if (uVar9 == 0x20) goto LAB_000c7f8c;
switchD_000c7f48_caseD_2e:
        FUN_000204c8(2,"JSON: Unexpected JSON character: %c",uVar9);
        goto LAB_000c818e;
      }
LAB_000c7f8c:
      if (piVar11 == (int *)0x0) {
        piVar11 = piVar15;
      }
      if (piVar8 == (int *)0x0) {
        piVar8 = piVar15;
      }
    }
    goto LAB_000c7f9a;
  }
  if (uVar9 == 0x6e) {
LAB_000c7fe2:
    if (((int)pbVar14 - (int)param_1 < 4) ||
       (((iVar1 = strncmp((char *)param_1,"true",4), iVar1 != 0 &&
         (((int)pbVar14 - (int)param_1 == 4 ||
          (iVar1 = strncmp((char *)param_1,"false",5), iVar1 != 0)))) &&
        (iVar1 = strncmp((char *)param_1,"null",4), iVar1 != 0)))) {
      pcVar4 = "JSON: Invalid literal name";
      goto LAB_000c8042;
    }
    if (piVar8 == (int *)0x0) {
      piVar8 = (int *)FUN_000c7df6(local_2c);
      if (piVar8 == (int *)0x0) goto LAB_000c818e;
      piVar15 = piVar8;
    }
    else if (piVar8[1] == 2) {
      FUN_000204c8(1,"JSON: Literal name: \'%s\' = %c",piVar8[2],uVar9);
    }
    else {
      piVar6 = (int *)piVar8[5];
      if (((piVar6 == (int *)0x0) || (*piVar6 != 2)) || ((piVar6[1] != 1 || (piVar8[1] != 0)))) {
        pcVar4 = "JSON: Invalid state for a literal name";
        goto LAB_000c8042;
      }
      FUN_000204c8(1,"JSON: Literal name: %c",uVar9);
    }
    bVar5 = *param_1;
    if (bVar5 == 0x6e) {
      *piVar8 = 6;
LAB_000c835c:
      param_1 = param_1 + 3;
    }
    else {
      if (bVar5 == 0x74) {
        *piVar8 = 5;
        piVar8[4] = 1;
        goto LAB_000c835c;
      }
      if (bVar5 == 0x66) {
        param_1 = param_1 + 4;
        *piVar8 = 5;
        piVar8[4] = 0;
      }
    }
LAB_000c80bc:
    iVar1 = 3;
    pbVar10 = param_1;
LAB_000c82cc:
    piVar8[1] = iVar1;
  }
  else {
    if (uVar9 < 0x6f) {
      if (uVar9 == 0x5d) {
LAB_000c807c:
        if (((piVar8 != (int *)0x0) && (piVar8 = (int *)piVar8[5], piVar8 != (int *)0x0)) &&
           (piVar8[1] == 1)) {
          uVar13 = uVar13 - 1;
          if (uVar9 == 0x5d) {
            bVar16 = *piVar8 == 2;
LAB_000c8098:
            if (!bVar16) {
              pcVar4 = "JSON: Array/Object mismatch";
              goto LAB_000c8042;
            }
          }
          else if (uVar9 == 0x7d) {
            bVar16 = *piVar8 == 1;
            goto LAB_000c8098;
          }
          iVar1 = piVar8[6];
          if (((*(int *)(iVar1 + 4) == 0) && (*(int *)(iVar1 + 0x18) == 0)) &&
             (*(int *)(iVar1 + 0x1c) == 0)) {
            FUN_000c7ebc();
            piVar8[6] = 0;
          }
          goto LAB_000c80bc;
        }
        pcVar4 = "JSON: Invalid state for end array/object";
        goto LAB_000c8042;
      }
      if (uVar9 == 0x66) goto LAB_000c7fe2;
      if (uVar9 != 0x5b) goto switchD_000c7f48_caseD_2e;
    }
    else if (uVar9 != 0x7b) {
      if (uVar9 == 0x7d) goto LAB_000c807c;
      if (uVar9 != 0x74) goto switchD_000c7f48_caseD_2e;
      goto LAB_000c7fe2;
    }
    if (piVar8 == (int *)0x0) {
      piVar15 = (int *)FUN_000c7df6(local_2c);
      if (piVar15 == (int *)0x0) goto LAB_000c818e;
      if (piVar11 == (int *)0x0) {
        piVar11 = piVar15;
      }
    }
    else {
      piVar15 = piVar8;
      if ((piVar8[1] != 2) &&
         ((((piVar6 = (int *)piVar8[5], piVar6 == (int *)0x0 || (*piVar6 != 2)) || (piVar6[1] != 1))
          || (piVar8[1] != 0)))) {
        pcVar4 = "JSON: Invalid state for start array/object";
        goto LAB_000c8042;
      }
    }
    uVar13 = uVar13 + 1;
    if (10 < uVar13) {
      pcVar4 = "JSON: Max depth exceeded";
      goto LAB_000c8042;
    }
    if (*param_1 == 0x5b) {
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
    *piVar15 = iVar1;
    piVar15[1] = 1;
    piVar8 = (int *)FUN_000c7df6(local_2c);
    piVar15[6] = (int)piVar8;
    if (piVar8 == (int *)0x0) goto LAB_000c818e;
    piVar8[5] = (int)piVar15;
    piVar8[1] = 0;
  }
LAB_000c8072:
  param_1 = pbVar10;
  if (piVar11 == (int *)0x0) {
    piVar11 = piVar15;
  }
LAB_000c7f9a:
  param_1 = param_1 + 1;
  goto LAB_000c7efe;
switchD_000c7f48_caseD_2d:
  pbVar2 = param_1;
  do {
    pbVar10 = pbVar2 + 1;
    if ((*pbVar2 != 0x2d) && (9 < *pbVar2 - 0x30)) {
      pbVar10 = pbVar2 + -1;
      break;
    }
    pbVar2 = pbVar10;
  } while (pbVar10 != pbVar14);
  if (pbVar14 == pbVar10) {
    pbVar10 = pbVar14 + -1;
  }
  if (pbVar10 < param_1) goto LAB_000c818e;
  pcVar4 = malloc((size_t)(pbVar10 + (2 - (int)param_1)));
  if (pcVar4 == (char *)0x0) goto LAB_000c818e;
  memcpy(pcVar4,param_1,(size_t)(pbVar10 + (1 - (int)param_1)));
  pcVar4[(int)(pbVar10 + (1 - (int)param_1))] = '\0';
  iVar1 = atoi(pcVar4);
  free(pcVar4);
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)FUN_000c7df6(local_2c);
    if (piVar8 != (int *)0x0) {
      piVar8[4] = iVar1;
      *piVar8 = 4;
LAB_000c814c:
      piVar8[1] = 3;
      param_1 = pbVar10;
      piVar15 = piVar8;
      if (piVar11 == (int *)0x0) {
        piVar11 = piVar8;
      }
      goto LAB_000c7f9a;
    }
    goto LAB_000c818e;
  }
  if (piVar8[1] != 2) {
    piVar6 = (int *)piVar8[5];
    if ((((piVar6 != (int *)0x0) && (*piVar6 == 2)) && (piVar6[1] == 1)) && (piVar8[1] == 0)) {
      *piVar8 = 4;
      piVar8[1] = 3;
      piVar8[4] = iVar1;
      FUN_000204c8(1,"JSON: Number value: %d",iVar1);
      goto LAB_000c8072;
    }
    pcVar4 = "JSON: Invalid state for a number";
    goto LAB_000c8042;
  }
  *piVar8 = 4;
  piVar8[1] = 3;
  piVar8[4] = iVar1;
  FUN_000204c8(1,"JSON: Number value: \'%s\' = \'%d\'",piVar8[2],iVar1);
  goto LAB_000c8072;
code_r0x000c8244:
  if (local_30 == 0) {
    pbVar10 = pbVar2 + 1;
    *pbVar2 = local_2f;
  }
  else {
    pbVar10 = pbVar2 + 2;
    *pbVar2 = local_30;
    pbVar2[1] = local_2f;
  }
  param_1 = param_1 + 6;
  pbVar2 = pbVar10;
  goto LAB_000c80e6;
}
