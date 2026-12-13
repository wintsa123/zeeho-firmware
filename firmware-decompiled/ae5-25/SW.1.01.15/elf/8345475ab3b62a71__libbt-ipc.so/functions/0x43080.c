// 功能：功能未能确认；可见对 builtin_strncpy、VectorSignedToFloat 的调用。
// 名称：cJSON_Print
// 地址：0x43080
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000426a8) */
/* WARNING: Removing unreachable block (ram,0x00042a36) */
/* WARNING: Removing unreachable block (ram,0x00042a44) */
/* WARNING: Removing unreachable block (ram,0x000426c6) */
/* WARNING: Removing unreachable block (ram,0x0004282c) */
/* WARNING: Removing unreachable block (ram,0x0004285e) */
/* WARNING: Removing unreachable block (ram,0x00042860) */
/* WARNING: Removing unreachable block (ram,0x00042866) */
/* WARNING: Removing unreachable block (ram,0x00042868) */
/* WARNING: Removing unreachable block (ram,0x00042752) */
/* WARNING: Removing unreachable block (ram,0x00042760) */
/* WARNING: Removing unreachable block (ram,0x000428aa) */
/* WARNING: Removing unreachable block (ram,0x000428c6) */
/* WARNING: Removing unreachable block (ram,0x000428d0) */
/* WARNING: Removing unreachable block (ram,0x000428d8) */
/* WARNING: Removing unreachable block (ram,0x00042932) */
/* WARNING: Removing unreachable block (ram,0x0004293c) */
/* WARNING: Removing unreachable block (ram,0x00042928) */
/* WARNING: Removing unreachable block (ram,0x00042964) */
/* WARNING: Removing unreachable block (ram,0x0004295a) */
/* WARNING: Removing unreachable block (ram,0x0004296e) */
/* WARNING: Removing unreachable block (ram,0x00042974) */
/* WARNING: Removing unreachable block (ram,0x00042946) */
/* WARNING: Removing unreachable block (ram,0x00042950) */
/* WARNING: Removing unreachable block (ram,0x000428f6) */
/* WARNING: Removing unreachable block (ram,0x00042900) */
/* WARNING: Removing unreachable block (ram,0x0004290a) */
/* WARNING: Removing unreachable block (ram,0x00042914) */
/* WARNING: Removing unreachable block (ram,0x0004291e) */
/* WARNING: Removing unreachable block (ram,0x00042796) */

char * cJSON_Print(int param_1)

{
  bool bVar1;
  code *pcVar2;
  undefined4 *__s;
  undefined4 *__s_00;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  undefined4 uVar6;
  void *__s_01;
  char extraout_r1;
  char cVar7;
  int iVar8;
  size_t sVar9;
  char *pcVar10;
  uint uVar11;
  char *__s_02;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puVar17;
  int *piVar18;
  uint in_fpscr;
  undefined4 uVar19;
  double __x;
  double dVar20;
  double dVar21;
  char *pcStack_44;

  if (param_1 == 0) {
switchD_0004309a_default:
    return (char *)0x0;
  }
  uVar11 = (uint)*(byte *)(param_1 + 0xc);
  switch(uVar11) {
  case 0:
    pcVar5 = (char *)(*DAT_000d7644)(6);
    if (pcVar5 != (char *)0x0) {
      builtin_strncpy(pcVar5,"false",6);
    }
    break;
  case 1:
    pcVar5 = (char *)(*DAT_000d7644)(5);
    if (pcVar5 != (char *)0x0) {
      builtin_strncpy(pcVar5,"true",5);
    }
    break;
  case 2:
    pcVar5 = (char *)(*DAT_000d7644)(5);
    if (pcVar5 != (char *)0x0) {
      builtin_strncpy(pcVar5,"null",5);
    }
    break;
  case 3:
    __x = *(double *)(param_1 + 0x18);
    dVar20 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x14),
                                         (byte)(in_fpscr >> 0x16) & 3);
    if (((2.220446049250313e-16 < ABS(dVar20 - __x)) || (2147483647.0 < __x)) ||
       (__x < -2147483648.0)) {
      pcVar5 = (char *)(*DAT_000d7644)(0x40);
      if (pcVar5 == (char *)0x0) {
        return (char *)0x0;
      }
      dVar20 = floor(__x);
      dVar21 = ABS(__x);
      uVar19 = SUB84(__x,0);
      uVar6 = (undefined4)((ulonglong)__x >> 0x20);
      if ((2.220446049250313e-16 < ABS(dVar20 - __x)) || (1e+60 <= dVar21)) {
        if ((dVar21 < 1e-06) || (1000000000.0 < dVar21)) {
          sprintf(pcVar5,"%e",uVar19,uVar6);
        }
        else {
          sprintf(pcVar5,"%f",uVar19,uVar6);
        }
      }
      else {
        sprintf(pcVar5,"%.0f",uVar19,uVar6);
      }
    }
    else {
      pcVar5 = (char *)(*DAT_000d7644)(0x15);
      if (pcVar5 != (char *)0x0) {
        sprintf(pcVar5,"%d",*(int *)(param_1 + 0x14));
      }
    }
    break;
  case 4:
    if (*(int *)(param_1 + 0x10) != 0) {
      pcVar5 = (char *)FUN_000420f8(*(int *)(param_1 + 0x10));
      return pcVar5;
    }
    pcVar5 = (char *)(*DAT_000d7644)(1);
    if (pcVar5 != (char *)0x0) {
      *pcVar5 = '\0';
    }
    break;
  case 5:
    piVar12 = *(int **)(param_1 + 8);
    if (piVar12 == (int *)0x0) {
      pcVar5 = (char *)(*DAT_000d7644)(3);
      if (pcVar5 != (char *)0x0) {
        pcVar5[0] = '[';
        pcVar5[1] = ']';
        pcVar5[2] = '\0';
      }
    }
    else {
      iVar16 = 0;
      do {
        iVar8 = iVar16;
        piVar12 = (int *)*piVar12;
        iVar16 = iVar8 + 1;
      } while (piVar12 != (int *)0x0);
      sVar9 = (iVar8 + 1) * 4;
      __s_01 = (void *)(*DAT_000d7644)(sVar9);
      if (__s_01 == (void *)0x0) {
        return (char *)0x0;
      }
      memset(__s_01,0,sVar9);
      piVar15 = *(int **)(param_1 + 8);
      piVar12 = (int *)((int)__s_01 + -4);
      if (piVar15 == (int *)0x0) {
        uVar11 = 5;
      }
      else {
        piVar18 = piVar12;
        do {
          pcVar5 = (char *)FUN_0004222c(piVar15,1);
          piVar18 = piVar18 + 1;
          *piVar18 = (int)pcVar5;
          if (pcVar5 == (char *)0x0) goto LAB_000431ee;
          sVar9 = strlen(pcVar5);
          piVar15 = (int *)*piVar15;
          uVar11 = uVar11 + 3 + sVar9;
        } while (piVar15 != (int *)0x0);
      }
      pcVar5 = (char *)(*DAT_000d7644)(uVar11);
      if (pcVar5 == (char *)0x0) {
LAB_000431ee:
        do {
          piVar12 = piVar12 + 1;
          if (*piVar12 != 0) {
            (*DAT_000d7648)();
          }
        } while ((int *)((int)__s_01 + iVar8 * 4) != piVar12);
        pcVar5 = (char *)0x0;
        (*DAT_000d7648)(__s_01);
      }
      else {
        iVar16 = 0;
        *pcVar5 = '[';
        pcVar5[1] = '\0';
        pcVar3 = pcVar5 + 1;
        do {
          while( true ) {
            piVar12 = piVar12 + 1;
            strcpy(pcVar3,(char *)*piVar12);
            __s_02 = (char *)*piVar12;
            sVar9 = strlen(__s_02);
            pcVar10 = pcVar3 + sVar9;
            if (iVar16 == iVar8) break;
            iVar16 = iVar16 + 1;
            pcVar3[sVar9] = ',';
            pcVar10[1] = ' ';
            pcVar10[2] = '\0';
            (*DAT_000d7648)(*piVar12);
            pcVar3 = pcVar10 + 2;
            pcVar10 = pcVar10 + 2;
            if (iVar16 == iVar8 + 1) goto LAB_0004330e;
          }
          iVar16 = iVar16 + 1;
          (*DAT_000d7648)(__s_02);
          pcVar3 = pcVar10;
        } while (iVar16 != iVar8 + 1);
LAB_0004330e:
        (*DAT_000d7648)(__s_01);
        *pcVar10 = ']';
        pcVar10[1] = '\0';
      }
    }
    break;
  case 6:
    piVar12 = *(int **)(param_1 + 8);
    if (piVar12 == (int *)0x0) {
      pcStack_44 = (char *)(*DAT_000d7644)(4);
      if (pcStack_44 == (char *)0x0) {
        return (char *)0x0;
      }
      pcVar5 = pcStack_44 + 2;
      *pcStack_44 = '{';
      pcStack_44[1] = '\n';
    }
    else {
      iVar16 = 0;
      do {
        iVar8 = iVar16;
        piVar12 = (int *)*piVar12;
        iVar16 = iVar8 + 1;
      } while (piVar12 != (int *)0x0);
      sVar9 = (iVar8 + 1) * 4;
      __s = (undefined4 *)(*DAT_000d7644)(sVar9);
      if (__s == (undefined4 *)0x0) {
        return (char *)0x0;
      }
      __s_00 = (undefined4 *)(*DAT_000d7644)(sVar9);
      if (__s_00 == (undefined4 *)0x0) {
        (*DAT_000d7648)(__s);
        return (char *)0x0;
      }
      memset(__s,0,sVar9);
      memset(__s_00,0,sVar9);
      piVar12 = *(int **)(param_1 + 8);
      iVar16 = 8;
      if (piVar12 == (int *)0x0) {
        pcStack_44 = (char *)(*DAT_000d7644)(8);
        if (pcStack_44 == (char *)0x0) {
LAB_000429d0:
          piVar12 = __s_00 + -1;
          piVar15 = __s + -1;
          do {
            piVar12 = piVar12 + 1;
            if (*piVar12 != 0) {
              (*DAT_000d7648)();
            }
            piVar15 = piVar15 + 1;
            if (*piVar15 != 0) {
              (*DAT_000d7648)();
            }
          } while (piVar12 != __s_00 + iVar8);
          (*DAT_000d7648)(__s_00);
          (*DAT_000d7648)(__s);
          return (char *)0x0;
        }
        *pcStack_44 = '{';
      }
      else {
        iVar13 = 0;
        bVar1 = false;
        do {
          if (piVar12[8] == 0) {
            pcVar5 = (char *)(*DAT_000d7644)(1);
            if (pcVar5 != (char *)0x0) {
              *pcVar5 = '\0';
              goto LAB_000426ea;
            }
            bVar1 = true;
            __s_00[iVar13] = 0;
            uVar6 = FUN_0004222c(piVar12,1,1);
            __s[iVar13] = uVar6;
          }
          else {
            pcVar5 = (char *)FUN_000420f8(piVar12[8]);
LAB_000426ea:
            __s_00[iVar13] = pcVar5;
            pcVar3 = (char *)FUN_0004222c(piVar12,1,1);
            __s[iVar13] = pcVar3;
            if (pcVar5 == (char *)0x0 || pcVar3 == (char *)0x0) {
              bVar1 = true;
            }
            else {
              sVar9 = strlen(pcVar3);
              sVar4 = strlen(pcVar5);
              iVar16 = iVar16 + 5 + sVar9 + sVar4;
            }
          }
          piVar12 = (int *)*piVar12;
          iVar13 = iVar13 + 1;
        } while (piVar12 != (int *)0x0);
        if ((bVar1) || (pcStack_44 = (char *)(*DAT_000d7644)(iVar16), pcStack_44 == (char *)0x0))
        goto LAB_000429d0;
        *pcStack_44 = '{';
      }
      pcVar5 = pcStack_44 + 2;
      pcStack_44[1] = '\n';
      *pcVar5 = '\0';
      iVar16 = 0;
      puVar14 = __s_00;
      puVar17 = __s;
      do {
        *pcVar5 = '\t';
        pcVar5 = pcVar5 + 1;
        strcpy(pcVar5,(char *)*puVar14);
        sVar9 = strlen((char *)*puVar14);
        pcVar5[sVar9] = ':';
        pcVar3 = pcVar5 + sVar9 + 2;
        pcVar5[sVar9 + 1] = '\t';
        strcpy(pcVar3,(char *)*puVar17);
        sVar9 = strlen((char *)*puVar17);
        cVar7 = extraout_r1;
        if (iVar8 != iVar16) {
          cVar7 = ',';
        }
        pcVar10 = pcVar3 + sVar9;
        if (iVar8 != iVar16) {
          pcVar3[sVar9] = cVar7;
          pcVar10 = pcVar10 + 1;
        }
        pcVar5 = pcVar10 + 1;
        *pcVar10 = '\n';
        pcVar2 = DAT_000d7648;
        *pcVar5 = '\0';
        iVar16 = iVar16 + 1;
        (*pcVar2)(*puVar14);
        (*DAT_000d7648)(*puVar17);
        puVar14 = puVar14 + 1;
        puVar17 = puVar17 + 1;
      } while (iVar16 != iVar8 + 1);
      (*DAT_000d7648)(__s_00);
      (*DAT_000d7648)(__s);
    }
    *pcVar5 = '}';
    pcVar5[1] = '\0';
    return pcStack_44;
  default:
    goto switchD_0004309a_default;
  }
  return pcVar5;
}
