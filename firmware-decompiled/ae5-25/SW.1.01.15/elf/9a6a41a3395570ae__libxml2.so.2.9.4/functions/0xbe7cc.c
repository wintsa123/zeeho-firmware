// 功能：实现 xmlPatterncompile：处理相关业务逻辑；调用 xmlStrndup、xmlFreePattern、FUN_000bd6cc、FUN_000bd8b0、xmlDictReference，操作全局量 LAB_000bef86、LAB_000bed0e，按多分支选择处理路径，包含循环遍历。
// 名称：xmlPatterncompile
// 地址：0xbe7cc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlPatterncompile(char *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  uint *puVar14;
  char cVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  int local_54;
  undefined4 *local_48;
  uint local_44;
  uint local_40;
  uint local_3c;

  if ((param_1 == (char *)0x0) || (cVar15 = *param_1, cVar15 == '\0')) {
LAB_000bef86:
    local_48 = (undefined4 *)0x0;
  }
  else {
    local_3c = 0;
    local_48 = (undefined4 *)0x0;
    local_40 = 1;
    do {
      pcVar7 = param_1;
      if (cVar15 == '|') {
LAB_000bed0e:
        local_54 = xmlStrndup(param_1,(int)pcVar7 - (int)param_1);
        if (local_54 == 0) {
          if (local_48 != (undefined4 *)0x0) {
            xmlFreePattern();
          }
          goto LAB_000bef86;
        }
        param_1 = pcVar7 + 1;
        puVar3 = (undefined4 *)FUN_000bd6cc(local_54,param_2,param_4);
      }
      else {
        do {
          pcVar7 = pcVar7 + 1;
          cVar15 = *pcVar7;
        } while (cVar15 != '\0' && cVar15 != '|');
        if (cVar15 != '\0') goto LAB_000bed0e;
        puVar3 = (undefined4 *)FUN_000bd6cc(param_1,param_2,param_4);
        local_54 = 0;
        param_1 = pcVar7;
      }
      if (puVar3 == (undefined4 *)0x0) {
LAB_000be9c0:
        if (local_48 != (undefined4 *)0x0) {
LAB_000be9c4:
          xmlFreePattern(local_48);
        }
        if (local_54 != 0) {
          (*xmlFree)();
          return (undefined4 *)0x0;
        }
        goto LAB_000bef86;
      }
      puVar4 = (undefined4 *)(*xmlMalloc)(0x24);
      if (puVar4 == (undefined4 *)0x0) {
LAB_000be9ba:
        FUN_000bd8b0(puVar3);
        goto LAB_000be9c0;
      }
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *puVar4 = 0;
      puVar4[1] = uVar1;
      puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pcVar2 = xmlMalloc;
      puVar4[4] = 0;
      puVar4[5] = uVar1;
      puVar4[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar4[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar4[7] = 0;
      puVar4[8] = uVar1;
      puVar4[6] = 10;
      iVar5 = (*pcVar2)(0x78);
      puVar4[7] = iVar5;
      if (iVar5 == 0) {
        (*xmlFree)(puVar4);
        goto LAB_000be9ba;
      }
      if (param_2 != 0) {
        puVar4[1] = param_2;
        xmlDictReference(param_2);
      }
      if (local_48 == (undefined4 *)0x0) {
        local_48 = puVar4;
      }
      else {
        puVar4[2] = local_48[2];
        local_48[2] = puVar4;
      }
      pcVar7 = (char *)*puVar3;
      puVar4[4] = param_3;
      puVar3[4] = puVar4;
      if ((param_3 & 6) != 0) {
        while( true ) {
          pcVar8 = pcVar7 + 1;
          cVar15 = *pcVar7;
          uVar10 = ~(0x800013U >> (uint)(byte)(cVar15 - 9)) & 1;
          if (0x17 < (byte)(cVar15 - 9)) {
            uVar10 = 1;
          }
          if (uVar10 != 0) break;
          do {
          } while (cVar15 == '\0');
          *puVar3 = pcVar8;
          pcVar7 = pcVar8;
        }
        if (cVar15 == '/') goto LAB_000be9b6;
        puVar4[4] = param_3 | 0x200;
        if (*pcVar7 == '.') {
          *puVar3 = pcVar8;
          while( true ) {
            cVar15 = *pcVar8;
            uVar10 = ~(0x800013U >> (uint)(byte)(cVar15 - 9)) & 1;
            if (0x17 < (byte)(cVar15 - 9)) {
              uVar10 = 1;
            }
            if (uVar10 != 0) break;
            do {
            } while (cVar15 == '\0');
            *puVar3 = pcVar8 + 1;
            pcVar8 = pcVar8 + 1;
          }
          if (cVar15 == '\0') {
            iVar5 = FUN_000bd78c(puVar4,2,0);
            if (iVar5 != 0) goto LAB_000be9b6;
            goto LAB_000bea44;
          }
          if (cVar15 == '/') {
            *puVar3 = pcVar8 + 1;
            pcVar7 = pcVar8 + 1;
            while( true ) {
              cVar15 = *pcVar7;
              uVar10 = ~(0x800013U >> (uint)(byte)(cVar15 - 9)) & 1;
              if (0x17 < (byte)(cVar15 - 9)) {
                uVar10 = 1;
              }
              if (uVar10 != 0) break;
              do {
              } while (cVar15 == '\0');
              *puVar3 = pcVar7 + 1;
              pcVar7 = pcVar7 + 1;
            }
            if (cVar15 == '/') {
              if ((((byte)(pcVar7[-1] - 9) < 0x18) &&
                  ((int)((0x800013U >> (uint)(byte)(pcVar7[-1] - 9)) << 0x1f) < 0)) ||
                 (iVar5 = FUN_000bd78c(puVar4,6,0), iVar5 != 0)) goto LAB_000be9b6;
              pcVar8 = (char *)*puVar3;
              cVar15 = '\0';
              pcVar7 = pcVar8;
              if (*pcVar8 != '\0') {
                pcVar7 = pcVar8 + 1;
                *puVar3 = pcVar7;
                cVar15 = pcVar8[1];
              }
              while( true ) {
                uVar10 = ~(0x800013U >> (uint)(byte)(cVar15 - 9)) & 1;
                if (0x17 < (byte)(cVar15 - 9)) {
                  uVar10 = 1;
                }
                if (uVar10 != 0) break;
                do {
                } while (cVar15 == '\0');
                pcVar7 = pcVar7 + 1;
                *puVar3 = pcVar7;
                cVar15 = *pcVar7;
              }
            }
            if (cVar15 != '\0') goto LAB_000be94e;
          }
        }
        else {
LAB_000be94e:
          while( true ) {
            FUN_000be1a8(puVar3);
            if (puVar3[2] != 0) goto LAB_000be9b6;
            pcVar7 = (char *)*puVar3;
            while( true ) {
              cVar15 = *pcVar7;
              uVar10 = ~(0x800013U >> (uint)(byte)(cVar15 - 9)) & 1;
              if (0x17 < (byte)(cVar15 - 9)) {
                uVar10 = 1;
              }
              if (uVar10 != 0) break;
              do {
              } while (cVar15 == '\0');
              *puVar3 = pcVar7 + 1;
              pcVar7 = pcVar7 + 1;
            }
            if (cVar15 != '/') break;
            iVar5 = FUN_000bd78c(puVar3[4],5,0);
            if (iVar5 != 0) goto LAB_000be9b6;
            pcVar8 = (char *)*puVar3;
            cVar15 = '\0';
            pcVar7 = pcVar8;
            if (*pcVar8 != '\0') {
              pcVar7 = pcVar8 + 1;
              *puVar3 = pcVar7;
              cVar15 = pcVar8[1];
            }
            while( true ) {
              uVar10 = ~(0x800013U >> (uint)(byte)(cVar15 - 9)) & 1;
              if (0x17 < (byte)(cVar15 - 9)) {
                uVar10 = 1;
              }
              if (uVar10 != 0) break;
              do {
              } while (cVar15 == '\0');
              pcVar7 = pcVar7 + 1;
              *puVar3 = pcVar7;
              cVar15 = *pcVar7;
            }
            if ((cVar15 == '/') || (cVar15 == '\0')) goto LAB_000be9b6;
          }
LAB_000bee0c:
          if (cVar15 == '\0') goto LAB_000bea4a;
        }
LAB_000be9b6:
        puVar3[2] = 1;
        goto LAB_000be9ba;
      }
      while( true ) {
        cVar15 = *pcVar7;
        uVar10 = ~(0x800013U >> (uint)(byte)(cVar15 - 9)) & 1;
        if (0x17 < (byte)(cVar15 - 9)) {
          uVar10 = 1;
        }
        if (uVar10 != 0) break;
        do {
        } while (cVar15 == '\0');
        *puVar3 = pcVar7 + 1;
        pcVar7 = pcVar7 + 1;
      }
      if (cVar15 == '/') {
        puVar4[4] = param_3 | 0x100;
LAB_000bee9a:
        cVar15 = *pcVar7;
        if (cVar15 == '/') {
          puVar6 = puVar4;
          if (pcVar7[1] == '/') {
            iVar5 = FUN_000bd78c(puVar4,6,0);
            if (iVar5 == 0) {
              pcVar8 = (char *)*puVar3;
              if ((*pcVar8 == '\0') || (*puVar3 = pcVar8 + 1, pcVar8[1] == '\0')) goto LAB_000bed66;
              pcVar7 = pcVar8 + 2;
              *puVar3 = pcVar7;
              cVar15 = pcVar8[2];
              goto LAB_000bed56;
            }
            goto LAB_000bea44;
          }
        }
        else {
          if (cVar15 != '.') goto LAB_000be8fa;
          if ((pcVar7[1] != '/') || (pcVar7[2] != '/')) goto LAB_000bed66;
          iVar5 = FUN_000bd78c(puVar4,6,0);
          if (iVar5 != 0) goto LAB_000bea44;
          pcVar8 = (char *)*puVar3;
          pcVar7 = pcVar8;
          if (*pcVar8 == '\0') {
LAB_000bf106:
            cVar15 = '\0';
          }
          else {
            pcVar7 = pcVar8 + 1;
            *puVar3 = pcVar7;
            if (pcVar8[1] == '\0') goto LAB_000bf106;
            pcVar7 = pcVar8 + 2;
            *puVar3 = pcVar7;
            if (pcVar8[2] == '\0') {
              cVar15 = '\0';
            }
            else {
              pcVar7 = pcVar8 + 3;
              *puVar3 = pcVar7;
              cVar15 = pcVar8[3];
            }
          }
          while( true ) {
            uVar10 = ~(0x800013U >> (uint)(byte)(cVar15 - 9)) & 1;
            if (0x17 < (byte)(cVar15 - 9)) {
              uVar10 = 1;
            }
            if (uVar10 != 0) break;
            do {
            } while (cVar15 == '\0');
            pcVar7 = pcVar7 + 1;
            *puVar3 = pcVar7;
            cVar15 = *pcVar7;
          }
          if (cVar15 == '\0') goto LAB_000be9b6;
LAB_000bed56:
          if (cVar15 == '@') goto LAB_000be900;
          if (cVar15 != '/') goto LAB_000bed66;
          puVar6 = (undefined4 *)puVar3[4];
        }
        iVar5 = FUN_000bd78c(puVar6,1,0);
        if (iVar5 == 0) {
          pcVar8 = (char *)*puVar3;
          cVar15 = '\0';
          pcVar7 = pcVar8;
          if (*pcVar8 != '\0') {
            pcVar7 = pcVar8 + 1;
            *puVar3 = pcVar7;
            cVar15 = pcVar8[1];
          }
          while( true ) {
            uVar10 = ~(0x800013U >> (uint)(byte)(cVar15 - 9)) & 1;
            if (0x17 < (byte)(cVar15 - 9)) {
              uVar10 = 1;
            }
            if (uVar10 != 0) break;
            do {
            } while (cVar15 == '\0');
            pcVar7 = pcVar7 + 1;
            *puVar3 = pcVar7;
            cVar15 = *pcVar7;
          }
          if (cVar15 == '\0') goto LAB_000be9b6;
          goto LAB_000bed66;
        }
LAB_000bea44:
        if (puVar3[2] != 0) goto LAB_000be9ba;
      }
      else {
        if ((cVar15 == '.') || ((param_3 & 7) != 0)) {
          puVar4[4] = param_3 | 0x200;
          goto LAB_000bee9a;
        }
LAB_000be8fa:
        if (cVar15 != '@') {
LAB_000bed66:
          FUN_000be1a8(puVar3);
          if (puVar3[2] == 0) {
            pcVar7 = (char *)*puVar3;
            while( true ) {
              cVar15 = *pcVar7;
              uVar10 = ~(0x800013U >> (uint)(byte)(cVar15 - 9)) & 1;
              if (0x17 < (byte)(cVar15 - 9)) {
                uVar10 = 1;
              }
              if (uVar10 != 0) break;
              do {
              } while (cVar15 == '\0');
              *puVar3 = pcVar7 + 1;
              pcVar7 = pcVar7 + 1;
            }
            while (cVar15 == '/') {
              if (pcVar7[1] == '/') {
                iVar5 = FUN_000bd78c(puVar3[4],6,0);
                if (iVar5 != 0) goto LAB_000bea44;
                pcVar8 = (char *)*puVar3;
                cVar15 = '\0';
                pcVar7 = pcVar8;
                if (*pcVar8 != '\0') {
                  pcVar7 = pcVar8 + 1;
                  *puVar3 = pcVar7;
                  if (pcVar8[1] == '\0') {
                    cVar15 = '\0';
                  }
                  else {
                    pcVar7 = pcVar8 + 2;
                    *puVar3 = pcVar7;
                    cVar15 = pcVar8[2];
                  }
                }
                while( true ) {
                  uVar10 = ~(0x800013U >> (uint)(byte)(cVar15 - 9)) & 1;
                  if (0x17 < (byte)(cVar15 - 9)) {
                    uVar10 = 1;
                  }
                  if (uVar10 != 0) break;
                  do {
                  } while (cVar15 == '\0');
                  pcVar7 = pcVar7 + 1;
                  *puVar3 = pcVar7;
                  cVar15 = *pcVar7;
                }
              }
              else {
                iVar5 = FUN_000bd78c(puVar3[4],5,0);
                if (iVar5 != 0) goto LAB_000bea44;
                pcVar8 = (char *)*puVar3;
                cVar15 = '\0';
                pcVar7 = pcVar8;
                if (*pcVar8 != '\0') {
                  pcVar7 = pcVar8 + 1;
                  *puVar3 = pcVar7;
                  cVar15 = pcVar8[1];
                }
                while( true ) {
                  uVar10 = ~(0x800013U >> (uint)(byte)(cVar15 - 9)) & 1;
                  if (0x17 < (byte)(cVar15 - 9)) {
                    uVar10 = 1;
                  }
                  if (uVar10 != 0) break;
                  do {
                  } while (cVar15 == '\0');
                  pcVar7 = pcVar7 + 1;
                  *puVar3 = pcVar7;
                  cVar15 = *pcVar7;
                }
                if (cVar15 == '\0') goto LAB_000be9b6;
              }
              FUN_000be1a8(puVar3);
              if (puVar3[2] != 0) goto LAB_000be9ba;
              pcVar7 = (char *)*puVar3;
              cVar15 = *pcVar7;
            }
            goto LAB_000bee0c;
          }
          goto LAB_000be9ba;
        }
LAB_000be900:
        *puVar3 = pcVar7 + 1;
        FUN_000bdfac(puVar3);
        pcVar7 = (char *)*puVar3;
        while( true ) {
          cVar15 = *pcVar7;
          uVar10 = ~(0x800013U >> (uint)(byte)(cVar15 - 9)) & 1;
          if (0x17 < (byte)(cVar15 - 9)) {
            uVar10 = 1;
          }
          if (uVar10 != 0) break;
          do {
          } while (cVar15 == '\0');
          *puVar3 = pcVar7 + 1;
          pcVar7 = pcVar7 + 1;
        }
        if (cVar15 == '\0') goto LAB_000bea44;
        FUN_000be1a8(puVar3);
        if (puVar3[2] != 0) goto LAB_000be9ba;
        if (*(char *)*puVar3 != '\0') goto LAB_000be9b6;
      }
LAB_000bea4a:
      FUN_000bd8b0(puVar3);
      if (local_40 == 0) {
LAB_000beb8e:
        piVar19 = (int *)puVar4[7];
LAB_000beb92:
        uVar10 = puVar4[5];
      }
      else if (local_3c == 0) {
        local_3c = puVar4[4] & 0x300;
LAB_000bea68:
        piVar18 = (int *)puVar4[7];
        piVar19 = (int *)0x0;
        if (piVar18 == (int *)0x0) goto LAB_000beb92;
        if ((((puVar4[5] == 1) && (*piVar18 == 2)) && (piVar18[1] == 0)) && (piVar18[2] == 0)) {
          iVar5 = FUN_000bd728();
          local_40 = 1;
          if (iVar5 == 0) {
            piVar19 = (int *)puVar4[7];
            uVar10 = puVar4[5];
          }
          else {
            piVar19 = (int *)puVar4[7];
            *(uint *)(iVar5 + 0x10) = *(uint *)(iVar5 + 0x10) | 0x4000;
            puVar4[8] = iVar5;
            uVar10 = puVar4[5];
          }
          goto LAB_000beb94;
        }
        piVar18 = (int *)FUN_000bd728((int)puVar4[5] / 2 + 1);
        if (piVar18 == (int *)0x0) goto LAB_000beb8e;
        if (puVar4[1] != 0) {
          *piVar18 = puVar4[1];
          xmlDictReference();
        }
        uVar11 = puVar4[4];
        uVar10 = puVar4[5];
        if ((int)(uVar11 << 0x17) < 0) {
          piVar18[4] = piVar18[4] | 0x8000;
        }
        iVar5 = 0;
        if ((int)uVar10 < 1) {
LAB_000beb46:
          if ((uVar11 & 7) == 0) {
            if (-1 < piVar18[4] << 0xf) {
              piVar18[4] = piVar18[4] | 0x10000;
            }
            iVar17 = piVar18[1];
            if (iVar17 < 1) goto LAB_000beb88;
            uVar11 = *(uint *)piVar18[3];
            if (-1 < (int)(uVar11 << 0x1f)) {
              *(uint *)piVar18[3] = uVar11 | 1;
            }
          }
          else {
            iVar17 = piVar18[1];
          }
          if (iVar17 <= iVar5) {
LAB_000beb88:
            FUN_000bd87c(piVar18);
            goto LAB_000beb8e;
          }
          *(uint *)(piVar18[3] + iVar5 * 0x10) = *(uint *)(piVar18[3] + iVar5 * 0x10) | 2;
        }
        else {
          uVar16 = 0;
          iVar17 = -1;
          uVar11 = 0;
          local_44 = 0;
          do {
            iVar12 = puVar4[7] + uVar16 * 0xc;
            iVar9 = *(int *)(iVar12 + 4);
            iVar12 = *(int *)(iVar12 + 8);
            switch(*(undefined4 *)(puVar4[7] + uVar16 * 0xc)) {
            case 1:
              if (uVar16 != 0) goto LAB_000beb88;
              local_44 = local_40;
              uVar16 = local_40;
              break;
            case 2:
              if (iVar9 != 0 || iVar12 != 0) goto switchD_000beafe_caseD_3;
              uVar16 = uVar16 + 1;
              if ((uVar16 == uVar10) && (uVar11 != 0)) {
                piVar18[4] = piVar18[4] | 0x4000;
                iVar5 = FUN_000bd670(piVar18,0,0,100,0x11);
                if (iVar5 < 0) goto LAB_000beb88;
                uVar11 = 0;
                if (iVar17 == -1) {
                  uVar10 = puVar4[5];
                }
                else {
                  iVar9 = iVar17 * 0x10;
                  iVar17 = -1;
                  *(uint *)(piVar18[3] + iVar9) = *(uint *)(piVar18[3] + iVar9) | 0x20;
                  uVar10 = puVar4[5];
                }
              }
              break;
            case 3:
switchD_000beafe_caseD_3:
              iVar5 = FUN_000bd670(piVar18,iVar9,iVar12,1,uVar11);
              goto joined_r0x000bec78;
            case 4:
              iVar5 = FUN_000bd670(piVar18,iVar9,iVar12,2,uVar11 | 8);
              if (iVar5 < 0) goto LAB_000beb88;
              uVar10 = puVar4[5];
              iVar17 = -1;
              uVar11 = 0;
              uVar16 = uVar16 + 1;
              break;
            default:
switchD_000beafe_caseD_5:
              uVar16 = uVar16 + 1;
              break;
            case 6:
              if (uVar11 != 0) goto switchD_000beafe_caseD_5;
              if (-1 < piVar18[4] << 0xf) {
                piVar18[4] = piVar18[4] | 0x10000;
              }
              uVar16 = uVar16 + 1;
              uVar11 = local_40;
              break;
            case 7:
              iVar5 = FUN_000bd670(piVar18,0,iVar9,1,uVar11);
joined_r0x000bec78:
              if (iVar5 < 0) goto LAB_000beb88;
LAB_000beb28:
              uVar10 = puVar4[5];
              uVar16 = uVar16 + 1;
              uVar11 = 0;
              iVar17 = iVar5;
              break;
            case 8:
              iVar5 = FUN_000bd670(piVar18,0,0,1,uVar11);
              if (-1 < iVar5) goto LAB_000beb28;
              goto LAB_000beb88;
            }
          } while ((int)uVar16 < (int)uVar10);
          if (local_44 == 0) {
            uVar11 = puVar4[4];
            goto LAB_000beb46;
          }
          if (piVar18[1] <= iVar5) goto LAB_000beb88;
          puVar14 = (uint *)piVar18[3];
          puVar14[iVar5 * 4] = puVar14[iVar5 * 4] | 2;
          *puVar14 = *puVar14 | 4;
        }
        piVar19 = (int *)puVar4[7];
        puVar4[8] = piVar18;
      }
      else if (local_3c == 0x100) {
        if (-1 < (int)(puVar4[4] << 0x16)) goto LAB_000bea68;
        piVar19 = (int *)puVar4[7];
        uVar10 = puVar4[5];
        local_40 = 0;
      }
      else {
        if ((local_3c != 0x200) || (-1 < (int)(puVar4[4] << 0x17))) goto LAB_000bea68;
        piVar19 = (int *)puVar4[7];
        uVar10 = puVar4[5];
        local_40 = 0;
      }
LAB_000beb94:
      if ((0 < (int)uVar10) && (*piVar19 == 6)) {
        if (uVar10 != 1) {
          piVar18 = piVar19;
          do {
            piVar18[1] = piVar18[4];
            piVar18[2] = piVar18[5];
            piVar13 = piVar18 + 3;
            *piVar18 = piVar18[3];
            piVar18 = piVar13;
          } while (piVar19 + uVar10 * 3 + -3 != piVar13);
        }
        uVar10 = uVar10 - 1;
        puVar4[5] = uVar10;
      }
      if ((int)puVar4[6] <= (int)uVar10) {
        piVar19 = (int *)(*xmlRealloc)(piVar19,puVar4[6] * 0x18);
        if (piVar19 != (int *)0x0) {
          uVar10 = puVar4[5];
          puVar4[7] = piVar19;
          puVar4[6] = puVar4[6] << 1;
          goto LAB_000bebd0;
        }
        goto LAB_000be9c4;
      }
LAB_000bebd0:
      if (0 < (int)(uVar10 - 1)) {
        piVar18 = piVar19 + uVar10 * 3;
        iVar5 = uVar10 - 1;
        piVar13 = piVar19;
        do {
          iVar9 = piVar13[1];
          iVar17 = iVar5 + -1;
          iVar12 = uVar10 - iVar5;
          piVar13[1] = piVar18[-2];
          piVar18[-2] = iVar9;
          iVar5 = piVar13[2];
          iVar9 = *piVar13;
          piVar13[2] = piVar18[-1];
          piVar18[-1] = iVar5;
          *piVar13 = piVar18[-3];
          piVar18 = piVar18 + -3;
          *piVar18 = iVar9;
          iVar5 = iVar17;
          piVar13 = piVar13 + 3;
        } while (iVar12 < iVar17);
      }
      piVar19[uVar10 * 3 + 1] = 0;
      piVar19[uVar10 * 3 + 2] = 0;
      puVar4[5] = uVar10 + 1;
      piVar19[uVar10 * 3] = 0;
      if (local_54 != 0) {
        (*xmlFree)(local_54);
      }
      cVar15 = *param_1;
    } while (cVar15 != '\0');
    if (local_40 == 0) {
      puVar3 = local_48;
      do {
        if (puVar3[8] != 0) {
          FUN_000bd87c();
          puVar3[8] = 0;
        }
        puVar3 = (undefined4 *)puVar3[2];
      } while (puVar3 != (undefined4 *)0x0);
    }
  }
  return local_48;
}
