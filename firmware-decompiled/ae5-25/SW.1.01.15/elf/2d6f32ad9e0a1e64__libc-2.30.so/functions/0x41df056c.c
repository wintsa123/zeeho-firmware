// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、__libc_alloca_cutoff、FUN_41deee5c、memcpy、free，操作全局量 LAB_41df0686、LAB_41df0762，根据条件分支处理，包含循环遍历。
// 名称：FUN_41df056c
// 地址：0x41df056c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int * FUN_41df056c(undefined4 *param_1,size_t param_2,int param_3,size_t *param_4,char param_5)

{
  size_t *psVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  void *__dest;
  int iVar5;
  size_t sVar6;
  int extraout_r2;
  size_t sVar7;
  void *pvVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  int *piVar15;
  size_t *psVar16;
  undefined1 auStack_78 [8];
  int local_70;
  size_t *local_6c;
  undefined1 *local_68;
  uint local_64;
  size_t local_60;
  size_t *local_5c;
  int local_58;
  int *local_54;
  int *local_50;
  size_t *local_4c;
  size_t local_44;
  size_t local_40;
  undefined4 uStack_3c;
  void *local_38;
  int local_34;
  undefined4 local_30;
  void *local_2c;

  psVar16 = (size_t *)auStack_78;
  local_54 = (int *)*param_1;
  local_34 = 0;
  local_30 = 2;
  local_2c = (void *)0x0;
  local_58 = param_3;
  if (param_5 == '\0') {
    local_50 = (int *)0x0;
  }
  else {
    local_2c = malloc(0x30);
    if (local_2c == (void *)0x0) {
      return (int *)0xc;
    }
    local_50 = &local_34;
  }
  local_5c = &local_40;
  uVar9 = local_58 * 8;
  local_40 = 0;
  iVar11 = local_54[0x12];
  uStack_3c = 0;
  local_38 = (void *)0x0;
  local_64 = uVar9;
  iVar2 = __libc_alloca_cutoff(uVar9);
  if (iVar2 == 0 && 0x1000 < uVar9) {
    local_68 = malloc(uVar9);
    if (local_68 == (undefined1 *)0x0) {
      if (local_50 != (int *)0x0) {
        FUN_41deee5c();
      }
      return (int *)0xc;
    }
    local_70 = 1;
  }
  else {
    psVar16 = (size_t *)(auStack_78 + -local_64);
    local_70 = 0;
    local_68 = auStack_78 + -local_64 + 8;
  }
  memcpy(local_68,param_4,local_64);
  local_6c = param_4 + 1;
  local_44 = *param_4;
  local_4c = param_4;
LAB_41df0686:
  sVar6 = local_4c[1];
  if ((int)sVar6 < (int)local_44) {
LAB_41df0762:
    free(local_38);
    if (local_70 != 0) {
      free(local_68);
    }
    if (local_50 != (int *)0x0) {
      FUN_41deee5c(local_50);
    }
    return (int *)0x0;
  }
  do {
    psVar1 = local_4c;
    iVar2 = iVar11 * 8;
    piVar15 = (int *)(*local_54 + iVar2);
    sVar7 = local_44;
    if ((char)piVar15[1] == '\b') {
      iVar5 = *(int *)(*local_54 + iVar11 * 8) + 1;
      if (iVar5 < local_58) {
        local_4c[iVar5 * 2] = local_44;
        local_4c[iVar5 * 2 + 1] = 0xffffffff;
        sVar6 = local_4c[1];
      }
    }
    else if (((char)piVar15[1] == '\t') && (iVar5 = *piVar15 + 1, iVar5 < local_58)) {
      if ((int)local_4c[iVar5 * 2] < (int)local_44) {
        local_4c[iVar5 * 2 + 1] = local_44;
        local_60 = local_44;
        memcpy(local_68,local_4c,local_64);
        sVar6 = psVar1[1];
        sVar7 = local_60;
      }
      else if (((int)((uint)*(byte *)((int)piVar15 + 6) << 0x1c) < 0) &&
              (*(int *)(local_68 + iVar5 * 8) != -1)) {
        local_60 = local_44;
        memcpy(local_4c,local_68,local_64);
        sVar6 = psVar1[1];
        sVar7 = local_60;
      }
      else {
        local_4c[iVar5 * 2 + 1] = local_44;
        sVar6 = local_4c[1];
      }
    }
    piVar15 = local_50;
    psVar1 = local_5c;
    iVar5 = iVar11;
    if ((sVar7 == sVar6) && (*(int *)(param_2 + 0x60) == iVar11)) {
      if (local_50 == (int *)0x0) {
        free(local_38);
        if (local_70 == 0) {
          return (int *)0x0;
        }
        free(local_68);
        return local_50;
      }
      if (local_58 == 0) {
LAB_41df08f4:
        free(local_38);
        if (local_70 != 0) {
          free(local_68);
        }
        FUN_41deee5c(local_50);
        return (int *)0x0;
      }
      iVar11 = 0;
      while (((int)local_4c[iVar11 * 2] < 0 || (local_6c[iVar11 * 2] != 0xffffffff))) {
        iVar11 = iVar11 + 1;
        if (local_58 == iVar11) goto LAB_41df08f4;
      }
      *psVar16 = (size_t)local_4c;
      psVar16[1] = (size_t)psVar1;
      iVar5 = FUN_41deede8(piVar15,piVar15 + 2,&local_44,local_58);
      iVar2 = iVar5 << 3;
    }
    sVar6 = local_44;
    piVar12 = *(int **)(param_2 + 0x54);
    iVar11 = *piVar12;
    piVar15 = (int *)(iVar11 + iVar2);
    if ((int)((uint)*(byte *)(piVar15 + 1) << 0x1c) < 0) {
      iVar2 = iVar5 * 0xc + piVar12[5];
      iVar10 = *(int *)(*(int *)(param_2 + 100) + local_44 * 4);
      iVar11 = FUN_41debe50(local_5c,iVar5);
      psVar1 = local_4c;
      if (iVar11 == 0) goto LAB_41df096e;
      iVar5 = *(int *)(iVar2 + 4);
      if (0 < iVar5) {
        iVar11 = -1;
        puVar13 = (undefined4 *)(*(int *)(iVar2 + 8) + -4);
        uVar14 = *(undefined4 *)(iVar10 + 8);
        iVar2 = 0;
        local_60 = param_2;
        do {
          puVar13 = puVar13 + 1;
          iVar2 = iVar2 + 1;
          iVar3 = FUN_41decbd0(uVar14,iVar10 + 0xc,*puVar13);
          param_2 = local_60;
          if (iVar3 != 0) {
            if (iVar11 != -1) {
              local_4c = psVar1;
              iVar2 = FUN_41decbd0(uStack_3c,&local_38,iVar11);
              sVar6 = local_44;
              piVar15 = local_50;
              if (iVar2 != 0) {
                iVar11 = extraout_r2;
                goto LAB_41df0680;
              }
              if (local_50 == (int *)0x0) goto LAB_41df0680;
              iVar5 = *local_50;
              iVar2 = iVar5 + 1;
              *local_50 = iVar2;
              if (iVar2 == local_50[1]) {
                pvVar8 = realloc((void *)local_50[2],iVar2 * 0x30);
                if (pvVar8 != (void *)0x0) {
                  piVar15[2] = (int)pvVar8;
                  piVar15[1] = piVar15[1] << 1;
                  goto LAB_41df086c;
                }
              }
              else {
                pvVar8 = (void *)local_50[2];
LAB_41df086c:
                uVar9 = local_64;
                iVar5 = iVar5 * 0x18;
                *(size_t *)((int)pvVar8 + iVar5) = sVar6;
                *(int *)((int)pvVar8 + iVar5 + 4) = extraout_r2;
                __dest = malloc(local_64);
                *(void **)((int)pvVar8 + iVar5 + 8) = __dest;
                if (__dest != (void *)0x0) {
                  memcpy(__dest,local_4c,uVar9);
                  iVar2 = FUN_41ded50c((int)pvVar8 + iVar5 + 0xc,local_5c);
                  if (iVar2 == 0) goto LAB_41df0680;
                }
              }
              free(local_38);
              if (local_70 != 0) goto LAB_41df09e2;
              goto LAB_41df08b2;
            }
            iVar11 = extraout_r2;
          }
        } while (iVar2 != iVar5);
        local_4c = psVar1;
        if (iVar11 < 0) goto LAB_41df0730;
        goto LAB_41df0686;
      }
LAB_41df0736:
      if (local_50 == (int *)0x0) {
        free(local_38);
        if (local_70 == 0) {
          return (int *)0x1;
        }
        free(local_68);
        return (int *)0x1;
      }
    }
    else if ((int)((uint)*(byte *)((int)piVar15 + 6) << 0x1b) < 0) {
      *psVar16 = local_44;
      sVar7 = FUN_41defb04(iVar11,piVar12 + 0x20,iVar5,param_2);
      if (sVar7 == 0) {
        piVar15 = (int *)(*piVar12 + iVar2);
        sVar6 = local_44;
        goto LAB_41df063e;
      }
LAB_41df08c6:
      sVar6 = local_44;
LAB_41df082a:
      local_44 = sVar7 + sVar6;
      iVar11 = *(int *)(piVar12[3] + iVar5 * 4);
LAB_41df0656:
      if ((local_50 == (int *)0x0) ||
         ((((int)local_44 <= *(int *)(param_2 + 0x5c) &&
           (iVar2 = *(int *)(*(int *)(param_2 + 100) + local_44 * 4), iVar2 != 0)) &&
          (iVar2 = FUN_41decbd0(*(undefined4 *)(iVar2 + 8),iVar2 + 0xc,iVar11), iVar2 != 0)))) {
        uStack_3c = 0;
LAB_41df0680:
        if (iVar11 < 0) {
LAB_41df0730:
          if (iVar11 == -2) {
LAB_41df096e:
            free(local_38);
            if (local_70 != 0) {
LAB_41df09e2:
              free(local_68);
            }
            if (local_50 == (int *)0x0) {
              return (int *)0xc;
            }
LAB_41df08b2:
            FUN_41deee5c(local_50);
            return (int *)0xc;
          }
          goto LAB_41df0736;
        }
        goto LAB_41df0686;
      }
    }
    else {
      if (*(byte *)(piVar15 + 1) != 4) {
LAB_41df063e:
        iVar11 = FUN_41dee71c(param_2,piVar15,sVar6);
        if (iVar11 == 0) goto LAB_41df0736;
        local_44 = sVar6 + 1;
        iVar11 = *(int *)(piVar12[3] + iVar5 * 4);
        goto LAB_41df0656;
      }
      sVar4 = local_4c[(*piVar15 + 1) * 2];
      sVar7 = local_4c[(*piVar15 + 1) * 2 + 1] - sVar4;
      if (local_50 == (int *)0x0) {
        if (sVar7 != 0) goto LAB_41df08c6;
LAB_41df092e:
        iVar11 = FUN_41debe50(local_5c,iVar5);
        sVar6 = local_44;
        if (iVar11 == 0) goto LAB_41df096e;
        iVar10 = *(int *)(*(int *)(param_2 + 100) + local_44 * 4);
        iVar11 = **(int **)(iVar5 * 0xc + piVar12[5] + 8);
        iVar10 = FUN_41decbd0(*(undefined4 *)(iVar10 + 8),iVar10 + 0xc,iVar11);
        if (iVar10 == 0) {
          piVar15 = (int *)(*piVar12 + iVar2);
          goto LAB_41df063e;
        }
        goto LAB_41df0680;
      }
      if (local_4c[(*piVar15 + 1) * 2 + 1] != 0xffffffff && sVar4 != 0xffffffff) {
        if (sVar7 == 0) goto LAB_41df092e;
        if ((int)sVar7 <= (int)(*(int *)(param_2 + 0x1c) - local_44)) {
          local_60 = sVar7;
          iVar11 = bcmp((void *)(sVar4 + *(int *)(param_2 + 4)),
                        (void *)(*(int *)(param_2 + 4) + local_44),sVar7);
          sVar7 = local_60;
          if (iVar11 == 0) goto LAB_41df082a;
        }
      }
    }
    psVar1 = local_4c;
    piVar15 = local_50;
    psVar16[1] = (size_t)local_5c;
    *psVar16 = (size_t)psVar1;
    iVar11 = FUN_41deede8(piVar15,piVar15 + 2,&local_44,local_58);
    sVar6 = local_4c[1];
    if ((int)sVar6 < (int)local_44) goto LAB_41df0762;
  } while( true );
}
