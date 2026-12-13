// 功能：在给定长度内比较字符串。
// 名称：strncmp
// 地址：0xa7cdc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int strncmp(char *__s1,char *__s2,size_t __n)

{
  undefined **ppuVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  byte bVar10;
  size_t sVar11;
  uint uVar12;
  byte *pbVar13;
  undefined4 unaff_lr;
  uint local_460;
  undefined4 local_45c;
  uint local_458;
  uint local_454;
  uint local_450;
  undefined1 **local_44c;
  undefined **local_448;
  uint local_440;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015e9ec == 0) {
    iVar7 = FUN_000e2b84();
    return iVar7;
  }
  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000a7cfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar7 = (*DAT_0015b4cc)();
    return iVar7;
  }
  local_448 = &__DT_PLTGOT;
  if (__n == 0) {
    uVar12 = 1;
    bVar10 = 0;
    bVar2 = 0;
LAB_000a77aa:
    local_440 = uVar12;
LAB_000a77ae:
    if (__n <= uVar12) {
      uVar12 = __n;
    }
  }
  else {
    pbVar13 = (byte *)(__s1 + -1);
    pbVar4 = (byte *)(__s2 + -1);
    uVar9 = 0;
    while( true ) {
      pbVar13 = pbVar13 + 1;
      bVar2 = *pbVar13;
      pbVar4 = pbVar4 + 1;
      bVar10 = *pbVar4;
      if (bVar2 != bVar10 || bVar2 == 0) break;
      if (__n == uVar9 + 1) {
        uVar12 = uVar9 + 2;
        goto LAB_000a77aa;
      }
      uVar9 = uVar9 + 1;
    }
    if ((DAT_00189a31 == '\0') || (__n <= uVar9)) {
      uVar12 = uVar9 + 1;
      goto LAB_000a77aa;
    }
    pbVar13 = (byte *)(__s1 + uVar9);
    sVar11 = uVar9;
    bVar8 = bVar2;
    while (bVar8 != 0) {
      sVar11 = sVar11 + 1;
      if (__n == sVar11) {
        sVar11 = __n;
        goto LAB_000a76a4;
      }
      pbVar13 = pbVar13 + 1;
      bVar8 = *pbVar13;
    }
LAB_000a76a4:
    uVar12 = sVar11 + 1;
    pbVar13 = (byte *)(__s2 + uVar9);
    bVar8 = bVar10;
    while (local_440 = uVar9 + 1, bVar8 != 0) {
      if (__n <= local_440) {
        local_440 = uVar9 + 2;
        goto LAB_000a77ae;
      }
      pbVar13 = pbVar13 + 1;
      uVar9 = local_440;
      bVar8 = *pbVar13;
    }
    if (__n <= uVar12) {
      uVar12 = __n;
    }
  }
  if (CARRY4((uint)__s1,uVar12)) {
    local_44c = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_45c = FUN_000e833c();
    local_434 = 0;
    local_458 = (uint)(byte)local_448[0xe9][0x11];
    if (*(int *)local_448[0x1db] != 0) {
      local_450 = FUN_000dbd74();
      if (local_450 == 0) {
        if (local_458 == 0) {
          FUN_000e88fc(local_44c,0x100,local_45c,&local_460,0,0,0,0);
        }
      }
      else {
        local_454 = (uint)*(byte *)(local_450 + 0x6d90);
        if (local_454 == 0) {
          local_460 = FUN_000dab68();
          uVar3 = local_450;
          uVar6 = FUN_000dab9c(local_450);
          uVar9 = local_454;
          *(undefined1 *)(uVar3 + 0x6d90) = 1;
          local_450 = uVar3;
          FUN_000e88fc(local_44c,0x100,local_45c,&local_460,local_454,local_460,uVar6,local_458);
          *(char *)(local_450 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(__s1,uVar12,local_44c);
  }
  if (uVar12 != 0) {
    if (uVar12 < 0x21) {
      iVar7 = (int)*(char *)(((uint)__s1 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)__s1 & 7) < iVar7)) {
        iVar7 = (int)*(char *)(((uint)(__s1 + (uVar12 - 1)) >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)(__s1 + (uVar12 - 1)) & 7) < iVar7)) {
LAB_000a770a:
          iVar7 = (int)*(char *)(((uint)(__s1 + (uVar12 >> 1)) >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)((uint)(__s1 + (uVar12 >> 1)) & 7) < iVar7)) goto LAB_000a771e;
        }
      }
    }
    else if ((uVar12 < 0x41) &&
            ((iVar7 = (int)*(char *)(((uint)__s1 >> 3) + 0x20000000), iVar7 == 0 ||
             ((int)((uint)__s1 & 7) < iVar7)))) {
      iVar7 = (int)*(char *)(((uint)(__s1 + (uVar12 >> 2)) >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)(__s1 + (uVar12 >> 2)) & 7) < iVar7)) {
        iVar7 = (int)*(char *)(((uint)(__s1 + (uVar12 - 1)) >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)(__s1 + (uVar12 - 1)) & 7) < iVar7)) {
          iVar7 = (int)*(char *)(((uint)(__s1 + (uVar12 * 3 >> 2)) >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)((uint)(__s1 + (uVar12 * 3 >> 2)) & 7) < iVar7))
          goto LAB_000a770a;
        }
      }
    }
    iVar7 = __asan_region_is_poisoned(__s1,uVar12);
    if ((iVar7 != 0) && (uVar9 = FUN_000da72c("strncmp"), uVar9 == 0)) {
      local_44c = (undefined1 **)uVar9;
      iVar5 = FUN_000da774();
      if (iVar5 == 0) {
        local_44c = &local_438;
      }
      else {
        local_2c = (uint)local_44c;
        local_434 = (uint)local_44c;
        local_430 = (uint)local_44c;
        local_438 = auStack_42c;
        local_450 = (uint)local_44c;
        local_44c = &local_438;
        local_458 = FUN_000e833c();
        local_434 = local_450;
        local_454 = (uint)(byte)local_448[0xe9][0x11];
        uVar9 = local_458;
        if (*(int *)local_448[0x1db] != 0) {
          local_450 = FUN_000dbd74();
          if (local_450 == 0) {
            uVar9 = local_458;
            if (local_454 == 0) {
              FUN_000e88fc(local_44c,0x100,local_458,&local_460,0,0,0,0);
              uVar9 = local_458;
            }
          }
          else {
            uVar9 = (uint)*(byte *)(local_450 + 0x6d90);
            if (uVar9 == 0) {
              local_460 = local_458;
              local_458 = uVar9;
              local_45c = FUN_000dab68();
              uVar9 = local_450;
              uVar6 = FUN_000dab9c(local_450);
              *(undefined1 *)(uVar9 + 0x6d90) = 1;
              local_450 = uVar9;
              FUN_000e88fc(local_44c,0x100,local_460,&local_460,local_458,local_45c,uVar6,local_454)
              ;
              *(char *)(local_450 + 0x6d90) = (char)local_458;
              uVar9 = local_458;
            }
          }
        }
        local_458 = uVar9;
        iVar5 = FUN_000da818(local_44c);
        if (iVar5 != 0) goto LAB_000a771e;
      }
      uVar6 = FUN_000e833c();
      FUN_000d7bcc(uVar6,&local_460,local_44c,iVar7,0,uVar12,0,0);
    }
  }
LAB_000a771e:
  if (__n <= local_440) {
    local_440 = __n;
  }
  if (CARRY4((uint)__s2,local_440)) {
    local_44c = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_458 = FUN_000e833c();
    local_434 = 0;
    local_454 = (uint)(byte)local_448[0xe9][0x11];
    if (*(int *)local_448[0x1db] != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (local_454 == 0) {
          FUN_000e88fc(local_44c,0x100,local_458,&local_460,0,0,0,0);
        }
      }
      else {
        local_450 = (uint)*(byte *)(iVar7 + 0x6d90);
        if (local_450 == 0) {
          local_45c = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar7);
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(local_44c,0x100,local_458,&local_460,local_450,local_45c,uVar6,local_454);
          *(char *)(iVar7 + 0x6d90) = (char)local_450;
        }
      }
    }
    FUN_000d7844(__s2,local_440,local_44c);
  }
  if (local_440 == 0) goto LAB_000a7778;
  if (local_440 < 0x21) {
    iVar7 = (int)*(char *)(((uint)__s2 >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((uint)__s2 & 7) < iVar7)) {
      iVar7 = (int)*(char *)(((uint)(__s2 + (local_440 - 1)) >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)(__s2 + (local_440 - 1)) & 7) < iVar7)) {
LAB_000a7764:
        iVar7 = (int)*(char *)(((uint)(__s2 + (local_440 >> 1)) >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)(__s2 + (local_440 >> 1)) & 7) < iVar7)) goto LAB_000a7778;
      }
    }
  }
  else if ((local_440 < 0x41) &&
          ((iVar7 = (int)*(char *)(((uint)__s2 >> 3) + 0x20000000), iVar7 == 0 ||
           ((int)((uint)__s2 & 7) < iVar7)))) {
    iVar7 = (int)*(char *)(((uint)(__s2 + (local_440 >> 2)) >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((uint)(__s2 + (local_440 >> 2)) & 7) < iVar7)) {
      iVar7 = (int)*(char *)(((uint)(__s2 + (local_440 - 1)) >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)(__s2 + (local_440 - 1)) & 7) < iVar7)) {
        iVar7 = (int)*(char *)(((uint)(__s2 + (local_440 * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)(__s2 + (local_440 * 3 >> 2)) & 7) < iVar7))
        goto LAB_000a7764;
      }
    }
  }
  iVar7 = __asan_region_is_poisoned(__s2,local_440);
  if ((iVar7 != 0) && (uVar12 = FUN_000da72c("strncmp"), uVar12 == 0)) {
    iVar5 = FUN_000da774();
    if (iVar5 == 0) {
      local_44c = &local_438;
    }
    else {
      local_44c = &local_438;
      local_438 = auStack_42c;
      local_434 = uVar12;
      local_430 = uVar12;
      local_2c = uVar12;
      local_450 = FUN_000e833c();
      ppuVar1 = local_448 + 0x1db;
      local_448 = (undefined **)(uint)(byte)local_448[0xe9][0x11];
      uVar9 = local_450;
      local_434 = uVar12;
      if (*(int *)*ppuVar1 != 0) {
        iVar5 = FUN_000dbd74();
        if (iVar5 == 0) {
          uVar9 = local_450;
          if (local_448 == (undefined **)0x0) {
            FUN_000e88fc(local_44c,0x100,local_450,&local_460,0,0,0,0);
            uVar9 = local_450;
          }
        }
        else {
          uVar9 = (uint)*(byte *)(iVar5 + 0x6d90);
          if (uVar9 == 0) {
            local_458 = local_450;
            local_450 = uVar9;
            local_454 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar5);
            *(undefined1 *)(iVar5 + 0x6d90) = 1;
            FUN_000e88fc(local_44c,0x100,local_458,&local_460,local_450,local_454,uVar6,local_448);
            *(char *)(iVar5 + 0x6d90) = (char)local_450;
            uVar9 = local_450;
          }
        }
      }
      local_450 = uVar9;
      iVar5 = FUN_000da818(local_44c);
      if (iVar5 != 0) goto LAB_000a7778;
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,&local_460,local_44c,iVar7,0,local_440,0,0);
  }
LAB_000a7778:
  if (bVar2 == bVar10) {
    iVar7 = 0;
  }
  else if (bVar2 < bVar10) {
    iVar7 = -1;
  }
  else {
    iVar7 = 1;
  }
  __sanitizer_weak_hook_strncmp(unaff_lr,__s1,__s2,__n,iVar7);
  return iVar7;
}
