// 功能：内部函数：中止执行流程或报告断言失败；调用 realloc、memset、malloc、calloc、coprocessor_movefromRt，使用字符串 "UTF-8"，并访问全局量 LAB_41df4636，按多分支选择处理路径。
// 名称：FUN_41df4204
// 地址：0x41df4204
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41df4204(int *param_1,int param_2,uint param_3,uint param_4)

{
  bool bVar1;
  void *pvVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  int *piVar8;
  wint_t wVar9;
  int *piVar10;
  undefined8 *puVar11;
  uint uVar12;
  int iVar13;
  size_t sVar14;
  undefined4 *puVar15;
  int extraout_r2;
  uint uVar16;
  int *__ptr;
  int *piVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 *puVar20;
  int iVar21;
  int iVar22;
  size_t __size;
  int iVar23;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 *local_b0;
  int *local_ac;
  int local_94;
  int local_90 [2];
  undefined1 auStack_88 [4];
  int local_84;
  void *local_80;
  int local_7c;
  int local_78 [5];
  int local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint uStack_44;
  int local_3c;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  char local_31;
  int local_2c;

  param_1[3] = param_4;
  __ptr = (int *)*param_1;
  *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0x90;
  param_1[2] = 0;
  param_1[6] = 0;
  local_94 = 0;
  if ((uint)param_1[1] < 0x8c) {
    __ptr = realloc(__ptr,0x8c);
    if (__ptr == (int *)0x0) {
      return 0xc;
    }
    *param_1 = (int)__ptr;
    param_1[1] = 0x8c;
  }
  param_1[2] = 0x8c;
  memset(__ptr,0,0x8c);
  __ptr[0x10] = 0x1f;
  if (0xaaaaaa9 < param_3) goto LAB_41df4636;
  iVar19 = param_3 + 1;
  __ptr[1] = iVar19;
  pvVar2 = malloc(iVar19 * 8);
  *__ptr = (int)pvVar2;
  if (param_3 == 0) {
    sVar14 = 1;
    iVar21 = 0;
  }
  else {
    sVar14 = 1;
    do {
      sVar14 = sVar14 * 2;
    } while (sVar14 <= param_3);
    iVar21 = sVar14 - 1;
  }
  pvVar3 = calloc(0xc,sVar14);
  __ptr[0x11] = iVar21;
  puVar15 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __ptr[8] = (int)pvVar3;
  iVar22 = *(int *)*puVar15;
  iVar21 = *(int *)(iVar22 + 0x58);
  __ptr[0x17] = iVar21;
  if (iVar21 == 6) {
    iVar21 = strcmp(*(char **)(iVar22 + 0x5c),"UTF-8");
    if (iVar21 == 0) {
      *(byte *)(__ptr + 0x16) = *(byte *)(__ptr + 0x16) | 4;
    }
    *(byte *)(__ptr + 0x16) = *(byte *)(__ptr + 0x16) & 0xf7 | (*(int *)(iVar22 + 0x13c) != 0) << 3;
LAB_41df43ea:
    uVar4 = *(byte *)(__ptr + 0x16) & 4;
    if ((*(byte *)(__ptr + 0x16) & 4) == 0) {
      pvVar2 = calloc(0x20,1);
      __ptr[0xf] = (int)pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_41df4636;
      do {
        uVar16 = 0;
        do {
          wVar9 = btowc(uVar16 + uVar4 * 8);
          if (wVar9 != 0xffffffff) {
            *(uint *)(__ptr[0xf] + uVar4) = *(uint *)(__ptr[0xf] + uVar4) | 1 << (uVar16 & 0xff);
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 != 0x20);
        uVar4 = uVar4 + 4;
      } while (uVar4 != 0x20);
      pvVar2 = (void *)*__ptr;
    }
    else {
      __ptr[0xf] = (int)&DAT_41e3fad4;
    }
  }
  else {
    *(byte *)(__ptr + 0x16) = *(byte *)(__ptr + 0x16) & 0xf7 | (*(int *)(iVar22 + 0x13c) != 0) << 3;
    if (1 < iVar21) goto LAB_41df43ea;
  }
  if ((pvVar2 == (void *)0x0) || (__ptr[8] == 0)) {
LAB_41df4636:
    local_94 = 0xc;
    FUN_41deca58(__ptr);
    *param_1 = 0;
    param_1[1] = 0;
    return local_94;
  }
  iVar22 = param_1[5];
  __ptr[0x22] = 0;
  local_94 = 0;
  memset(local_78,0,0x4c);
  uVar4 = param_4 & 0x400000;
  iVar21 = __ptr[0x17];
  local_31 = iVar22 != 0 || uVar4 != 0;
  local_34 = uVar4 != 0;
  local_33 = (undefined1)((*(byte *)(__ptr + 0x16) & 7) >> 2);
  local_32 = (undefined1)((*(byte *)(__ptr + 0x16) & 0xf) >> 3);
  local_7c = param_2;
  local_50 = param_3;
  local_4c = param_3;
  local_48 = param_3;
  uStack_44 = param_3;
  local_3c = iVar22;
  local_2c = iVar21;
  if (param_3 != 0) {
    iVar19 = FUN_41debdc8(&local_7c,iVar19);
    if (iVar19 == 0) {
      iVar21 = __ptr[0x17];
      if (local_31 != '\0') goto LAB_41df432c;
      goto LAB_41df4330;
    }
    goto LAB_41df436a;
  }
  if ((bool)local_31) {
LAB_41df432c:
    param_2 = local_78[0];
  }
LAB_41df4330:
  local_78[0] = param_2;
  if (uVar4 == 0) {
    if (iVar21 < 2) {
      if (iVar22 == 0) {
        local_60 = local_58;
        local_5c = local_58;
      }
      else {
        if ((int)local_4c <= (int)local_58) {
          local_58 = local_4c;
        }
        if ((int)local_60 < (int)local_58) {
          do {
            *(undefined1 *)(param_2 + local_60) =
                 *(undefined1 *)(local_3c + (uint)*(byte *)(local_7c + local_60 + local_64));
            local_60 = local_60 + 1;
          } while (local_58 != local_60);
          local_60 = local_58;
        }
        local_5c = local_60;
      }
    }
    else {
      FUN_41debf98(&local_7c);
    }
  }
  else {
    if (1 < iVar21) {
      do {
        iVar19 = FUN_41dec0d8(&local_7c);
        if (iVar19 != 0) break;
        if (((int)param_3 <= (int)local_5c) || ((int)(local_60 + __ptr[0x17]) < (int)local_58))
        goto LAB_41df4444;
        iVar19 = FUN_41debdc8(&local_7c,local_58 << 1);
      } while (iVar19 == 0);
      goto LAB_41df436a;
    }
    FUN_41dec4c4(&local_7c);
  }
LAB_41df4444:
  local_94 = 0;
  iVar21 = *param_1;
  param_1[6] = 0;
  *(uint *)(iVar21 + 0x80) = param_4;
  iVar19 = FUN_41df25c4(local_90,&local_7c,param_4 | 0x800000);
  local_54 = local_54 + iVar19;
  iVar19 = FUN_41df40f0(&local_7c,param_1,local_90,param_4,0,&local_94);
  if (local_94 == 0) {
    local_84 = CONCAT31(local_84._1_3_,2);
    iVar22 = FUN_41dece60(iVar21 + 0x38,iVar21 + 0x40,0,0,auStack_88);
    iVar5 = iVar22;
    if (iVar19 != 0) goto LAB_41df44b0;
  }
  else {
    if (iVar19 == 0) {
      iVar21 = *param_1;
      __ptr[0xd] = 0;
      goto LAB_41df436e;
    }
    local_84 = CONCAT31(local_84._1_3_,2);
    iVar22 = FUN_41dece60(iVar21 + 0x38,iVar21 + 0x40,0,0,auStack_88);
LAB_41df44b0:
    local_b0 = auStack_88;
    local_84 = CONCAT31(local_84._1_3_,0x10);
    iVar5 = FUN_41dece60(iVar21 + 0x38,iVar21 + 0x40,iVar19,iVar22,local_b0);
  }
  local_b0 = auStack_88;
  if (iVar22 == 0 || iVar5 == 0) {
    iVar21 = *param_1;
    local_94 = 0xc;
    __ptr[0xd] = 0;
    goto LAB_41df436e;
  }
  iVar21 = *param_1;
  __ptr[0xd] = iVar5;
  __size = *(int *)(iVar21 + 4) << 2;
  sVar14 = *(int *)(iVar21 + 4) * 0xc;
  pvVar2 = malloc(__size);
  *(void **)(iVar21 + 0xc) = pvVar2;
  pvVar3 = malloc(__size);
  *(void **)(iVar21 + 0x10) = pvVar3;
  pvVar6 = malloc(sVar14);
  *(void **)(iVar21 + 0x14) = pvVar6;
  pvVar7 = malloc(sVar14);
  *(void **)(iVar21 + 0x18) = pvVar7;
  if ((((pvVar2 == (void *)0x0) || (pvVar3 == (void *)0x0)) || (pvVar6 == (void *)0x0)) ||
     (pvVar7 == (void *)0x0)) {
    local_94 = 0xc;
    goto LAB_41df436e;
  }
  iVar19 = param_1[6];
  pvVar2 = malloc(iVar19 << 2);
  *(void **)(iVar21 + 0x84) = pvVar2;
  if (pvVar2 != (void *)0x0) {
    piVar8 = (int *)((int)pvVar2 + -4);
    iVar22 = 0;
    if (iVar19 != 0) {
      do {
        piVar8 = piVar8 + 1;
        *piVar8 = iVar22;
        iVar22 = iVar22 + 1;
      } while (iVar22 != iVar19);
    }
    FUN_41debd80(*(undefined4 *)(iVar21 + 0x34),&LAB_41deccb8_1,iVar21);
    if (param_1[6] == 0) {
      pvVar2 = *(void **)(iVar21 + 0x84);
    }
    else {
      pvVar2 = *(void **)(iVar21 + 0x84);
      iVar19 = 0;
      piVar8 = (int *)((int)pvVar2 + -4);
      do {
        piVar8 = piVar8 + 1;
        if (iVar19 != *piVar8) goto LAB_41df45a8;
        iVar19 = iVar19 + 1;
      } while (iVar19 != param_1[6]);
    }
    free(pvVar2);
    *(undefined4 *)(iVar21 + 0x84) = 0;
  }
LAB_41df45a8:
  iVar19 = FUN_41debd48(*(undefined4 *)(iVar21 + 0x34),&LAB_41ded0c4_1,param_1);
  if ((iVar19 != 0) ||
     (iVar19 = FUN_41debd48(*(undefined4 *)(iVar21 + 0x34),0x41deed99,iVar21), iVar19 != 0)) {
LAB_41df436a:
    iVar21 = *param_1;
    local_94 = iVar19;
LAB_41df436e:
    if (*(void **)(iVar21 + 0x38) != (void *)0x0) {
      puVar15 = *(void **)(iVar21 + 0x38);
      do {
        pvVar2 = (void *)*puVar15;
        free(puVar15);
        puVar15 = pvVar2;
      } while (pvVar2 != (void *)0x0);
    }
    *(undefined4 *)(iVar21 + 0x40) = 0x1f;
    *(undefined4 *)(iVar21 + 0x34) = 0;
    *(undefined4 *)(iVar21 + 0x38) = 0;
    free(*(void **)(iVar21 + 0x10));
    *(undefined4 *)(iVar21 + 0x10) = 0;
    FUN_41deca34(&local_7c);
    FUN_41deca58(__ptr);
    *param_1 = 0;
    param_1[1] = 0;
    return local_94;
  }
  FUN_41debd80(*(undefined4 *)(iVar21 + 0x34),&LAB_41decd20_1,iVar21);
  piVar8 = *(int **)(iVar21 + 0x34);
LAB_41df45ea:
  iVar19 = piVar8[7];
  switch((uint)*(byte *)(piVar8 + 6)) {
  case 2:
    if (piVar8[4] != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("node->next == NULL","regcomp.c",0x59f,"link_nfa_nodes");
    }
    break;
  default:
    if ((int)((uint)*(byte *)(piVar8 + 6) << 0x1c) < 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("!IS_EPSILON_NODE (node->token.type)","regcomp.c",0x5c2,"link_nfa_nodes");
    }
    piVar17 = (int *)piVar8[1];
    *(undefined4 *)(*(int *)(iVar21 + 0xc) + iVar19 * 4) = *(undefined4 *)(piVar8[4] + 0x1c);
    goto joined_r0x41df46b2;
  case 4:
    uVar18 = *(undefined4 *)(piVar8[4] + 0x1c);
    *(undefined4 *)(*(int *)(iVar21 + 0xc) + iVar19 * 4) = uVar18;
    if ((char)piVar8[6] == '\x04') {
      puVar20 = (undefined4 *)(*(int *)(iVar21 + 0x14) + iVar19 * 0xc);
      *(undefined4 *)(*(int *)(iVar21 + 0x14) + iVar19 * 0xc) = 1;
      puVar20[1] = 1;
      puVar15 = malloc(4);
      puVar20[2] = puVar15;
      if (puVar15 != (undefined4 *)0x0) goto LAB_41df46e4;
      puVar20[1] = 0;
      iVar19 = 0xc;
      *puVar20 = 0;
      goto LAB_41df436a;
    }
    break;
  case 8:
  case 9:
  case 0xc:
    puVar20 = (undefined4 *)(*(int *)(iVar21 + 0x14) + iVar19 * 0xc);
    uVar18 = *(undefined4 *)(piVar8[4] + 0x1c);
    *(undefined4 *)(*(int *)(iVar21 + 0x14) + iVar19 * 0xc) = 1;
    puVar20[1] = 1;
    puVar15 = malloc(4);
    puVar20[2] = puVar15;
    if (puVar15 == (undefined4 *)0x0) {
      puVar20[1] = 0;
      iVar19 = 0xc;
      *puVar20 = 0;
      goto LAB_41df436a;
    }
LAB_41df46e4:
    *puVar15 = uVar18;
    break;
  case 10:
  case 0xb:
    *(byte *)(iVar21 + 0x58) = *(byte *)(iVar21 + 0x58) | 1;
    piVar17 = (int *)piVar8[1];
    if (piVar17 == (int *)0x0) {
      iVar22 = *(int *)(piVar8[4] + 0x1c);
    }
    else {
      iVar22 = *(int *)(piVar17[3] + 0x1c);
    }
    if (piVar8[2] == 0) {
      iVar5 = *(int *)(piVar8[4] + 0x1c);
    }
    else {
      iVar5 = *(int *)(*(int *)(piVar8[2] + 0xc) + 0x1c);
    }
    if (iVar22 < 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("left > -1","regcomp.c",0x5af,"link_nfa_nodes");
    }
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("right > -1","regcomp.c",0x5b0,"link_nfa_nodes");
    }
    iVar23 = *(int *)(iVar21 + 0x14) + iVar19 * 0xc;
    *(undefined4 *)(*(int *)(iVar21 + 0x14) + iVar19 * 0xc) = 2;
    piVar10 = malloc(8);
    *(int **)(iVar23 + 8) = piVar10;
    if (piVar10 != (int *)0x0) {
      if (iVar22 == iVar5) {
        *(undefined4 *)(iVar23 + 4) = 1;
        *piVar10 = iVar22;
      }
      else {
        *(undefined4 *)(iVar23 + 4) = 2;
        if (iVar22 < iVar5) {
          *piVar10 = iVar22;
          piVar10[1] = iVar5;
        }
        else {
          *piVar10 = iVar5;
          piVar10[1] = iVar22;
        }
      }
      goto joined_r0x41df46b2;
    }
LAB_41df493a:
    iVar19 = 0xc;
    goto LAB_41df436a;
  case 0x10:
    break;
  }
  piVar17 = (int *)piVar8[1];
joined_r0x41df46b2:
  piVar10 = piVar8;
  if (piVar17 == (int *)0x0) {
    while( true ) {
      piVar8 = (int *)piVar10[2];
      if (piVar8 != (int *)0x0 && piVar8 != piVar17) break;
      if ((int *)*piVar10 == (int *)0x0) {
        iVar19 = *(int *)(iVar21 + 8);
        bVar1 = false;
        iVar22 = 0;
        goto LAB_41df4764;
      }
      piVar17 = piVar10;
      piVar10 = (int *)*piVar10;
    }
  }
  else {
    piVar8 = piVar17;
  }
  goto LAB_41df45ea;
LAB_41df4764:
  if (iVar22 == iVar19) {
    if (!bVar1) goto LAB_41df488e;
    iVar22 = 0;
    iVar5 = 0;
    bVar1 = false;
  }
  else {
    iVar5 = iVar22 * 0xc;
  }
  while (*(int *)(*(int *)(iVar21 + 0x18) + iVar5 + 4) == 0) {
    iVar19 = FUN_41ded2d4(local_b0,iVar21,iVar22,1);
    if (iVar19 != 0) goto LAB_41df436a;
    if (*(int *)(*(int *)(iVar21 + 0x18) + iVar5 + 4) != 0) {
      iVar19 = *(int *)(iVar21 + 8);
      break;
    }
    iVar22 = iVar22 + 1;
    free(local_80);
    iVar19 = *(int *)(iVar21 + 8);
    if (iVar19 == iVar22) {
      bVar1 = false;
      iVar5 = 0;
      iVar22 = 0;
    }
    else {
      iVar5 = iVar22 * 0xc;
      bVar1 = piVar8 == (int *)0x0 || piVar8 == piVar17;
    }
  }
  iVar22 = iVar22 + 1;
  goto LAB_41df4764;
LAB_41df488e:
  if ((((-1 < (int)((uint)*(byte *)(param_1 + 7) << 0x1b)) && (param_1[6] != 0)) &&
      ((int)((uint)*(byte *)(iVar21 + 0x58) << 0x1f) < 0)) || (*(int *)(iVar21 + 0x4c) != 0)) {
    pvVar2 = malloc(iVar22 * 0xc);
    *(void **)(iVar21 + 0x1c) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      iVar21 = *param_1;
      local_94 = 0xc;
      goto LAB_41df436e;
    }
    uVar16 = 0;
    if (iVar22 != 0) {
      while( true ) {
        puVar11 = (undefined8 *)(uVar16 * 0xc + (int)pvVar2);
        uVar16 = uVar16 + 1;
        *puVar11 = 0;
        *(undefined8 *)((int)puVar11 + 4) = 0;
        uVar12 = *(uint *)(iVar21 + 8);
        if (uVar12 <= uVar16) break;
        pvVar2 = *(void **)(iVar21 + 0x1c);
      }
      if (uVar12 != 0) {
        iVar19 = *(int *)(iVar21 + 0x18);
        uVar16 = 0;
        iVar22 = 0;
        do {
          if (0 < *(int *)(iVar19 + iVar22 + 4)) {
            piVar8 = (int *)(*(int *)(iVar19 + iVar22 + 8) + -4);
            iVar5 = 0;
            do {
              piVar8 = piVar8 + 1;
              iVar19 = FUN_41debe18(*piVar8 * 0xc + *(int *)(iVar21 + 0x1c),uVar16);
              if (iVar19 == 0) goto LAB_41df493a;
              iVar19 = *(int *)(iVar21 + 0x18);
              iVar5 = iVar5 + 1;
            } while (iVar5 < *(int *)(iVar19 + iVar22 + 4));
            uVar12 = *(uint *)(iVar21 + 8);
          }
          uVar16 = uVar16 + 1;
          iVar22 = iVar22 + 0xc;
        } while (uVar16 < uVar12);
      }
    }
  }
  local_94 = 0;
  if (((uVar4 == 0 & *(byte *)(__ptr + 0x16) >> 2) != 0) && (param_1[5] == 0)) {
    if (__ptr[2] != 0) {
      if (0xb < *(byte *)(*__ptr + 4) - 1) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      return *__ptr;
    }
    __ptr[0x17] = 1;
    *(byte *)(__ptr + 0x16) = (0 < __ptr[0x13]) << 1 | *(byte *)(__ptr + 0x16) & 0xf9;
  }
  iVar19 = *(int *)(*(int *)(__ptr[0xd] + 0xc) + 0x1c);
  __ptr[0x12] = iVar19;
  iVar21 = FUN_41ded50c(local_b0,iVar19 * 0xc + __ptr[6]);
  iVar19 = iVar21;
  local_90[0] = iVar21;
  if (iVar21 != 0) goto LAB_41df4a5c;
  if ((0 < __ptr[0x13]) && (0 < local_84)) {
    iVar19 = 0;
    iVar22 = local_84;
LAB_41df49ae:
    do {
      iVar23 = *__ptr;
      iVar5 = *(int *)((int)local_80 + iVar19 * 4);
      piVar8 = (int *)(iVar23 + iVar5 * 8);
      if ((char)piVar8[1] == '\x04') {
        local_ac = (int *)((int)local_80 + -4);
        iVar13 = 0;
        do {
          local_ac = local_ac + 1;
          if ((*(char *)(iVar23 + *local_ac * 8 + 4) == '\t') &&
             (*(int *)(iVar23 + *local_ac * 8) == *piVar8)) {
            iVar5 = FUN_41decbd0(iVar22,&local_80,**(undefined4 **)(iVar5 * 0xc + __ptr[5] + 8));
            if (iVar5 == 0) {
              iVar19 = FUN_41ded1b4(local_b0,extraout_r2 * 0xc + __ptr[6]);
              if (iVar19 != 0) goto LAB_41df4a5c;
              iVar19 = 1;
              iVar22 = local_84;
              if (1 < local_84) goto LAB_41df49ae;
              goto LAB_41df4a34;
            }
            break;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 != iVar22);
      }
      iVar19 = iVar19 + 1;
    } while (iVar19 < iVar22);
  }
LAB_41df4a34:
  iVar19 = FUN_41ded63c(local_90,__ptr,local_b0,0);
  __ptr[9] = iVar19;
  if (iVar19 == 0) {
LAB_41df4b6c:
    iVar19 = local_90[0];
  }
  else {
    if (*(char *)(iVar19 + 0x34) < '\0') {
      iVar19 = FUN_41ded63c(local_90,__ptr,local_b0,1);
      __ptr[10] = iVar19;
      iVar19 = FUN_41ded63c(local_90,__ptr,local_b0,2);
      __ptr[0xb] = iVar19;
      iVar19 = FUN_41ded63c(local_90,__ptr,local_b0,6);
      __ptr[0xc] = iVar19;
      if ((__ptr[10] == 0) || (iVar19 == 0 || __ptr[0xb] == 0)) goto LAB_41df4b6c;
    }
    else {
      __ptr[0xb] = iVar19;
      __ptr[0xc] = iVar19;
      __ptr[10] = iVar19;
    }
    free(local_80);
    iVar19 = iVar21;
  }
LAB_41df4a5c:
  iVar21 = *param_1;
  puVar15 = *(void **)(iVar21 + 0x38);
  local_94 = iVar19;
  while (puVar15 != (void *)0x0) {
    pvVar2 = (void *)*puVar15;
    free(puVar15);
    puVar15 = pvVar2;
  }
  *(undefined4 *)(iVar21 + 0x40) = 0x1f;
  *(undefined4 *)(iVar21 + 0x34) = 0;
  *(undefined4 *)(iVar21 + 0x38) = 0;
  free(*(void **)(iVar21 + 0x10));
  *(undefined4 *)(iVar21 + 0x10) = 0;
  FUN_41deca34(&local_7c);
  if (local_94 == 0) {
    return 0;
  }
  FUN_41deca58(__ptr);
  *param_1 = 0;
  param_1[1] = 0;
  return local_94;
}
