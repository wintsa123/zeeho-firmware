// 功能：功能未能确认；可见对 builtin_strncpy、VectorSignedToFloat 的调用。
// 名称：cJSON_PrintUnformatted
// 地址：0x43400
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000428a2) */
/* WARNING: Removing unreachable block (ram,0x000428aa) */
/* WARNING: Removing unreachable block (ram,0x000427a4) */
/* WARNING: Removing unreachable block (ram,0x000427b0) */
/* WARNING: Removing unreachable block (ram,0x000427c0) */
/* WARNING: Removing unreachable block (ram,0x000427f6) */
/* WARNING: Removing unreachable block (ram,0x000428b8) */
/* WARNING: Removing unreachable block (ram,0x000428be) */
/* WARNING: Removing unreachable block (ram,0x00042a30) */
/* WARNING: Removing unreachable block (ram,0x000428c6) */
/* WARNING: Removing unreachable block (ram,0x000428d0) */
/* WARNING: Removing unreachable block (ram,0x000428d8) */
/* WARNING: Removing unreachable block (ram,0x000428e8) */
/* WARNING: Removing unreachable block (ram,0x000428f6) */
/* WARNING: Removing unreachable block (ram,0x00042900) */
/* WARNING: Removing unreachable block (ram,0x0004290a) */
/* WARNING: Removing unreachable block (ram,0x00042914) */
/* WARNING: Removing unreachable block (ram,0x0004291e) */
/* WARNING: Removing unreachable block (ram,0x00042928) */
/* WARNING: Removing unreachable block (ram,0x00042932) */
/* WARNING: Removing unreachable block (ram,0x0004293c) */
/* WARNING: Removing unreachable block (ram,0x00042946) */
/* WARNING: Removing unreachable block (ram,0x00042950) */
/* WARNING: Removing unreachable block (ram,0x0004295a) */
/* WARNING: Removing unreachable block (ram,0x00042964) */
/* WARNING: Removing unreachable block (ram,0x0004296e) */
/* WARNING: Removing unreachable block (ram,0x00042974) */
/* WARNING: Removing unreachable block (ram,0x00042976) */
/* WARNING: Removing unreachable block (ram,0x0004297a) */
/* WARNING: Removing unreachable block (ram,0x000429b0) */
/* WARNING: Removing unreachable block (ram,0x000429b2) */
/* WARNING: Removing unreachable block (ram,0x000429b8) */
/* WARNING: Removing unreachable block (ram,0x000429ba) */
/* WARNING: Removing unreachable block (ram,0x000429bc) */
/* WARNING: Removing unreachable block (ram,0x00042778) */
/* WARNING: Removing unreachable block (ram,0x00042784) */
/* WARNING: Removing unreachable block (ram,0x00042796) */

char * cJSON_PrintUnformatted(int param_1)

{
  code *pcVar1;
  undefined4 *__s;
  undefined4 *__s_00;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  undefined4 uVar5;
  void *__s_01;
  char extraout_r1;
  char cVar6;
  int iVar7;
  size_t sVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  char *__s_02;
  int iVar15;
  undefined4 *puVar16;
  char *pcVar17;
  bool bVar18;
  uint in_fpscr;
  undefined4 uVar19;
  double __x;
  double dVar20;
  double dVar21;
  char *pcStack_44;

  if (param_1 == 0) {
switchD_0004341a_default:
    return (char *)0x0;
  }
  uVar14 = (uint)*(byte *)(param_1 + 0xc);
  switch(uVar14) {
  case 0:
    pcVar4 = (char *)(*DAT_000d7644)(6);
    if (pcVar4 != (char *)0x0) {
      builtin_strncpy(pcVar4,"false",6);
    }
    break;
  case 1:
    pcVar4 = (char *)(*DAT_000d7644)(5);
    if (pcVar4 != (char *)0x0) {
      builtin_strncpy(pcVar4,"true",5);
    }
    break;
  case 2:
    pcVar4 = (char *)(*DAT_000d7644)(5);
    if (pcVar4 != (char *)0x0) {
      builtin_strncpy(pcVar4,"null",5);
    }
    break;
  case 3:
    __x = *(double *)(param_1 + 0x18);
    dVar20 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x14),
                                         (byte)(in_fpscr >> 0x16) & 3);
    if (((2.220446049250313e-16 < ABS(dVar20 - __x)) || (2147483647.0 < __x)) ||
       (__x < -2147483648.0)) {
      pcVar4 = (char *)(*DAT_000d7644)(0x40);
      if (pcVar4 == (char *)0x0) {
        return (char *)0x0;
      }
      dVar20 = floor(__x);
      dVar21 = ABS(__x);
      uVar19 = SUB84(__x,0);
      uVar5 = (undefined4)((ulonglong)__x >> 0x20);
      if ((2.220446049250313e-16 < ABS(dVar20 - __x)) || (1e+60 <= dVar21)) {
        if ((dVar21 < 1e-06) || (1000000000.0 < dVar21)) {
          sprintf(pcVar4,"%e",uVar19,uVar5);
        }
        else {
          sprintf(pcVar4,"%f",uVar19,uVar5);
        }
      }
      else {
        sprintf(pcVar4,"%.0f",uVar19,uVar5);
      }
    }
    else {
      pcVar4 = (char *)(*DAT_000d7644)(0x15);
      if (pcVar4 != (char *)0x0) {
        sprintf(pcVar4,"%d",*(int *)(param_1 + 0x14));
      }
    }
    break;
  case 4:
    if (*(int *)(param_1 + 0x10) != 0) {
      pcVar4 = (char *)FUN_000420f8(*(int *)(param_1 + 0x10));
      return pcVar4;
    }
    pcVar4 = (char *)(*DAT_000d7644)(1);
    if (pcVar4 != (char *)0x0) {
      *pcVar4 = '\0';
    }
    break;
  case 5:
    piVar9 = *(int **)(param_1 + 8);
    if (piVar9 == (int *)0x0) {
      pcVar4 = (char *)(*DAT_000d7644)(3);
      if (pcVar4 != (char *)0x0) {
        pcVar4[0] = '[';
        pcVar4[1] = ']';
        pcVar4[2] = '\0';
      }
    }
    else {
      iVar10 = 0;
      do {
        iVar7 = iVar10;
        piVar9 = (int *)*piVar9;
        iVar10 = iVar7 + 1;
      } while (piVar9 != (int *)0x0);
      sVar8 = (iVar7 + 1) * 4;
      __s_01 = (void *)(*DAT_000d7644)(sVar8);
      if (__s_01 == (void *)0x0) {
        return (char *)0x0;
      }
      memset(__s_01,0,sVar8);
      piVar12 = *(int **)(param_1 + 8);
      piVar9 = (int *)((int)__s_01 + -4);
      if (piVar12 == (int *)0x0) {
        uVar14 = 5;
      }
      else {
        piVar13 = piVar9;
        do {
          pcVar4 = (char *)FUN_0004222c(piVar12,1,0);
          piVar13 = piVar13 + 1;
          *piVar13 = (int)pcVar4;
          if (pcVar4 == (char *)0x0) goto LAB_0004356c;
          sVar8 = strlen(pcVar4);
          piVar12 = (int *)*piVar12;
          uVar14 = uVar14 + 2 + sVar8;
        } while (piVar12 != (int *)0x0);
      }
      pcVar4 = (char *)(*DAT_000d7644)(uVar14);
      if (pcVar4 == (char *)0x0) {
LAB_0004356c:
        do {
          piVar9 = piVar9 + 1;
          if (*piVar9 != 0) {
            (*DAT_000d7648)();
          }
        } while ((int *)((int)__s_01 + iVar7 * 4) != piVar9);
        pcVar4 = (char *)0x0;
        (*DAT_000d7648)(__s_01);
      }
      else {
        iVar10 = 0;
        pcVar2 = pcVar4 + 1;
        *pcVar4 = '[';
        pcVar4[1] = '\0';
        do {
          piVar9 = piVar9 + 1;
          strcpy(pcVar2,(char *)*piVar9);
          __s_02 = (char *)*piVar9;
          sVar8 = strlen(__s_02);
          pcVar1 = DAT_000d7648;
          bVar18 = iVar7 == iVar10;
          iVar10 = iVar10 + 1;
          pcVar17 = pcVar2 + sVar8;
          if (bVar18) {
            (*DAT_000d7648)(__s_02);
            break;
          }
          pcVar2 = pcVar17 + 1;
          *pcVar17 = ',';
          pcVar17[1] = '\0';
          (*pcVar1)(*piVar9);
          pcVar17 = pcVar2;
        } while (iVar7 + 1 != iVar10);
        (*DAT_000d7648)(__s_01);
        *pcVar17 = ']';
        pcVar17[1] = '\0';
      }
    }
    break;
  case 6:
    piVar9 = *(int **)(param_1 + 8);
    if (piVar9 == (int *)0x0) {
      pcStack_44 = (char *)(*DAT_000d7644)(3);
      if (pcStack_44 == (char *)0x0) {
        return (char *)0x0;
      }
      pcVar4 = pcStack_44 + 1;
      *pcStack_44 = '{';
LAB_00042768:
      *pcVar4 = '}';
      pcVar4[1] = '\0';
    }
    else {
      iVar10 = 0;
      do {
        iVar7 = iVar10;
        piVar9 = (int *)*piVar9;
        iVar10 = iVar7 + 1;
      } while (piVar9 != (int *)0x0);
      sVar8 = (iVar7 + 1) * 4;
      __s = (undefined4 *)(*DAT_000d7644)(sVar8);
      if (__s == (undefined4 *)0x0) {
        return (char *)0x0;
      }
      __s_00 = (undefined4 *)(*DAT_000d7644)(sVar8);
      if (__s_00 == (undefined4 *)0x0) {
        (*DAT_000d7648)(__s);
        return (char *)0x0;
      }
      memset(__s,0,sVar8);
      memset(__s_00,0,sVar8);
      piVar9 = *(int **)(param_1 + 8);
      if (piVar9 == (int *)0x0) {
        pcStack_44 = (char *)(*DAT_000d7644)(7);
        if (pcStack_44 != (char *)0x0) {
          *pcStack_44 = '{';
          goto LAB_000427fe;
        }
      }
      else {
        iVar15 = 7;
        iVar10 = 0;
        bVar18 = false;
        do {
          if (piVar9[8] == 0) {
            pcVar4 = (char *)(*DAT_000d7644)(1);
            if (pcVar4 != (char *)0x0) {
              *pcVar4 = '\0';
              goto LAB_000426ea;
            }
            bVar18 = true;
            __s_00[iVar10] = 0;
            uVar5 = FUN_0004222c(piVar9,1,0);
            __s[iVar10] = uVar5;
          }
          else {
            pcVar4 = (char *)FUN_000420f8(piVar9[8]);
LAB_000426ea:
            __s_00[iVar10] = pcVar4;
            pcVar2 = (char *)FUN_0004222c(piVar9,1,0);
            __s[iVar10] = pcVar2;
            if (pcVar4 == (char *)0x0 || pcVar2 == (char *)0x0) {
              bVar18 = true;
            }
            else {
              sVar8 = strlen(pcVar2);
              sVar3 = strlen(pcVar4);
              iVar15 = iVar15 + 2 + sVar8 + sVar3;
            }
          }
          piVar9 = (int *)*piVar9;
          iVar10 = iVar10 + 1;
        } while (piVar9 != (int *)0x0);
        if ((!bVar18) && (pcStack_44 = (char *)(*DAT_000d7644)(iVar15), pcStack_44 != (char *)0x0))
        {
          *pcStack_44 = '{';
LAB_000427fe:
          pcVar4 = pcStack_44 + 1;
          *pcVar4 = '\0';
          iVar10 = 0;
          puVar11 = __s_00;
          puVar16 = __s;
          do {
            strcpy(pcVar4,(char *)*puVar11);
            sVar8 = strlen((char *)*puVar11);
            pcVar4[sVar8] = ':';
            pcVar2 = pcVar4 + sVar8 + 1;
            strcpy(pcVar2,(char *)*puVar16);
            sVar8 = strlen((char *)*puVar16);
            cVar6 = extraout_r1;
            if (iVar7 != iVar10) {
              cVar6 = ',';
            }
            pcVar4 = pcVar2 + sVar8;
            if (iVar7 != iVar10) {
              pcVar2[sVar8] = cVar6;
              pcVar4 = pcVar4 + 1;
            }
            pcVar1 = DAT_000d7648;
            *pcVar4 = '\0';
            iVar10 = iVar10 + 1;
            (*pcVar1)(*puVar11);
            (*DAT_000d7648)(*puVar16);
            puVar11 = puVar11 + 1;
            puVar16 = puVar16 + 1;
          } while (iVar10 != iVar7 + 1);
          (*DAT_000d7648)(__s_00);
          (*DAT_000d7648)(__s);
          goto LAB_00042768;
        }
      }
      piVar9 = __s_00 + -1;
      piVar12 = __s + -1;
      do {
        piVar9 = piVar9 + 1;
        if (*piVar9 != 0) {
          (*DAT_000d7648)();
        }
        piVar12 = piVar12 + 1;
        if (*piVar12 != 0) {
          (*DAT_000d7648)();
        }
      } while (piVar9 != __s_00 + iVar7);
      pcStack_44 = (char *)0x0;
      (*DAT_000d7648)(__s_00);
      (*DAT_000d7648)(__s);
    }
    return pcStack_44;
  default:
    goto switchD_0004341a_default;
  }
  return pcVar4;
}
