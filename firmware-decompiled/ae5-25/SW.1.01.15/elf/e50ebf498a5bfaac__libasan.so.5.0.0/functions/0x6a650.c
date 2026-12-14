// 功能：实现 wcsncat：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "wcsncat"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：wcsncat
// 地址：0x6a650
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

wchar_t * wcsncat(wchar_t *__dest,wchar_t *__src,size_t __n)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  wchar_t *pwVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 local_460;
  undefined4 local_45c;
  uint local_458;
  uint local_454;
  uint local_450;
  int *local_44c;
  undefined **local_448;
  undefined1 **local_444;
  uint local_440;
  wchar_t *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0006a66a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pwVar7 = (wchar_t *)(*DAT_0015b2ac)();
    return pwVar7;
  }
  local_448 = &__DT_PLTGOT;
  local_44c = &DAT_0015e9ec;
  local_43c = __src;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  pwVar7 = local_43c;
  iVar3 = (*DAT_0015b0fc)(local_43c,__n);
  local_440 = iVar3 + 1;
  uVar8 = local_440;
  if (__n <= local_440) {
    uVar8 = __n;
  }
  iVar3 = (*DAT_0015b0ec)(__dest);
  uVar10 = uVar8 * 4;
  if (CARRY4((uint)pwVar7,uVar10)) {
    local_444 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_45c = FUN_000e833c();
    local_434 = 0;
    local_458 = (uint)(byte)local_448[0xe9][0x11];
    if (*local_44c != 0) {
      local_450 = FUN_000dbd74();
      if (local_450 == 0) {
        if (local_458 == 0) {
          FUN_000e88fc(local_444,0x100,local_45c,&local_460,0,0,0,0);
        }
      }
      else {
        local_454 = (uint)*(byte *)(local_450 + 0x6d90);
        if (local_454 == 0) {
          local_460 = FUN_000dab68();
          uVar2 = local_450;
          uVar5 = FUN_000dab9c(local_450);
          uVar11 = local_454;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_450 = uVar2;
          FUN_000e88fc(local_444,0x100,local_45c,&local_460,local_454,local_460,uVar5,local_458);
          *(char *)(local_450 + 0x6d90) = (char)uVar11;
        }
      }
    }
    FUN_000d7844(local_43c,uVar10,local_444);
  }
  if (uVar10 != 0) {
    if (uVar10 < 0x21) {
      iVar9 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)local_43c & 7) < iVar9)) {
        uVar11 = (int)pwVar7 + (uVar10 - 1);
        iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)(uVar11 & 7) < iVar9)) {
LAB_00069e30:
          uVar8 = (int)local_43c + (uVar8 & 0x3fffffff) * 2;
          iVar9 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)(uVar8 & 7) < iVar9)) goto LAB_00069e46;
        }
      }
    }
    else if ((uVar10 < 0x41) &&
            ((iVar9 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar9 == 0 ||
             ((int)((uint)local_43c & 7) < iVar9)))) {
      uVar11 = (int)local_43c + (uVar8 & 0x3fffffff);
      iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)(uVar11 & 7) < iVar9)) {
        uVar11 = (int)pwVar7 + (uVar10 - 1);
        iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)(uVar11 & 7) < iVar9)) {
          uVar11 = (int)local_43c + (uVar8 * 0xc >> 2);
          iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)(uVar11 & 7) < iVar9)) goto LAB_00069e30;
        }
      }
    }
    iVar9 = __asan_region_is_poisoned(local_43c,uVar10);
    if ((iVar9 != 0) && (iVar4 = FUN_000da72c("wcsncat"), iVar4 == 0)) {
      iVar6 = FUN_000da774();
      if (iVar6 == 0) {
        local_444 = &local_438;
      }
      else {
        local_444 = &local_438;
        local_438 = auStack_42c;
        local_434 = iVar4;
        local_430 = iVar4;
        local_2c = iVar4;
        local_450 = FUN_000e833c();
        cVar1 = local_448[0xe9][0x11];
        local_434 = iVar4;
        if (*local_44c != 0) {
          iVar4 = FUN_000dbd74();
          if (iVar4 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(local_444,0x100,local_450,&local_460,0,0,0,0);
            }
          }
          else {
            local_454 = (uint)*(byte *)(iVar4 + 0x6d90);
            if (local_454 == 0) {
              local_458 = FUN_000dab68();
              uVar5 = FUN_000dab9c(iVar4);
              uVar8 = local_454;
              *(undefined1 *)(iVar4 + 0x6d90) = 1;
              FUN_000e88fc(local_444,0x100,local_450,&local_460,local_454,local_458,uVar5,cVar1);
              *(char *)(iVar4 + 0x6d90) = (char)uVar8;
            }
          }
        }
        iVar4 = FUN_000da818(local_444);
        if (iVar4 != 0) goto LAB_00069e46;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_460,local_444,iVar9,0,uVar10,0,0);
    }
  }
LAB_00069e46:
  uVar10 = iVar3 + 1;
  uVar8 = uVar10 * 4;
  if (CARRY4((uint)__dest,uVar8)) {
    local_444 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_454 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_448[0xe9][0x11];
    if (*local_44c != 0) {
      iVar9 = FUN_000dbd74();
      if (iVar9 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_444,0x100,local_454,&local_460,0,0,0,0);
        }
      }
      else {
        local_450 = (uint)*(byte *)(iVar9 + 0x6d90);
        if (local_450 == 0) {
          local_458 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar9);
          uVar11 = local_450;
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(local_444,0x100,local_454,&local_460,local_450,local_458,uVar5,cVar1);
          *(char *)(iVar9 + 0x6d90) = (char)uVar11;
        }
      }
    }
    FUN_000d7844(__dest,uVar8,local_444);
  }
  if (uVar8 != 0) {
    if (uVar8 < 0x21) {
      iVar9 = (int)*(char *)(((uint)__dest >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)__dest & 7) < iVar9)) {
        uVar11 = (int)__dest + (uVar8 - 1);
        iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)(uVar11 & 7) < iVar9)) {
LAB_00069e84:
          uVar10 = (int)__dest + (uVar10 & 0x3fffffff) * 2;
          iVar9 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)(uVar10 & 7) < iVar9)) goto LAB_00069e98;
        }
      }
    }
    else if ((uVar8 < 0x41) &&
            ((iVar9 = (int)*(char *)(((uint)__dest >> 3) + 0x20000000), iVar9 == 0 ||
             ((int)((uint)__dest & 7) < iVar9)))) {
      uVar11 = (int)__dest + (uVar10 & 0x3fffffff);
      iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)(uVar11 & 7) < iVar9)) {
        uVar11 = (int)__dest + (uVar8 - 1);
        iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)(uVar11 & 7) < iVar9)) {
          uVar11 = (int)__dest + (uVar10 * 0xc >> 2);
          iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)(uVar11 & 7) < iVar9)) goto LAB_00069e84;
        }
      }
    }
    iVar9 = __asan_region_is_poisoned(__dest,uVar8);
    if ((iVar9 != 0) && (iVar4 = FUN_000da72c("wcsncat"), iVar4 == 0)) {
      iVar6 = FUN_000da774();
      if (iVar6 == 0) {
        local_444 = &local_438;
      }
      else {
        local_444 = &local_438;
        local_438 = auStack_42c;
        local_434 = iVar4;
        local_430 = iVar4;
        local_2c = iVar4;
        local_450 = FUN_000e833c();
        cVar1 = local_448[0xe9][0x11];
        local_434 = iVar4;
        if (*local_44c != 0) {
          iVar4 = FUN_000dbd74();
          if (iVar4 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(local_444,0x100,local_450,&local_460,0,0,0,0);
            }
          }
          else if (*(char *)(iVar4 + 0x6d90) == '\0') {
            local_454 = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar4);
            *(undefined1 *)(iVar4 + 0x6d90) = 1;
            FUN_000e88fc(local_444,0x100,local_450,&local_460,0,local_454,uVar5,cVar1);
            *(undefined1 *)(iVar4 + 0x6d90) = 0;
          }
        }
        iVar4 = FUN_000da818(local_444);
        if (iVar4 != 0) goto LAB_00069e98;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_460,local_444,iVar9,0,uVar8,0,0);
    }
  }
LAB_00069e98:
  uVar8 = local_440;
  pwVar7 = __dest + iVar3;
  uVar10 = local_440 * 4;
  if (CARRY4((uint)pwVar7,uVar10)) {
    local_444 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_454 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_448[0xe9][0x11];
    if (*local_44c != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_444,0x100,local_454,&local_460,0,0,0,0);
        }
      }
      else {
        local_450 = (uint)*(byte *)(iVar3 + 0x6d90);
        if (local_450 == 0) {
          local_458 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar3);
          uVar11 = local_450;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(local_444,0x100,local_454,&local_460,local_450,local_458,uVar5,cVar1);
          *(char *)(iVar3 + 0x6d90) = (char)uVar11;
        }
      }
    }
    FUN_000d7844(pwVar7,uVar10,local_444);
  }
  if (uVar10 == 0) goto LAB_00069ef0;
  if (uVar10 < 0x21) {
    iVar3 = (int)*(char *)(((uint)pwVar7 >> 3) + 0x20000000);
    if ((iVar3 == 0) || ((int)((uint)pwVar7 & 7) < iVar3)) {
      uVar11 = (int)pwVar7 + (uVar10 - 1);
      iVar3 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar11 & 7) < iVar3)) {
LAB_00069edc:
        uVar8 = (int)pwVar7 + (uVar8 & 0x3fffffff) * 2;
        iVar3 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar8 & 7) < iVar3)) goto LAB_00069ef0;
      }
    }
  }
  else if ((uVar10 < 0x41) &&
          ((iVar3 = (int)*(char *)(((uint)pwVar7 >> 3) + 0x20000000), iVar3 == 0 ||
           ((int)((uint)pwVar7 & 7) < iVar3)))) {
    uVar11 = (int)pwVar7 + (uVar8 & 0x3fffffff);
    iVar3 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar3 == 0) || ((int)(uVar11 & 7) < iVar3)) {
      uVar11 = (int)pwVar7 + (uVar10 - 1);
      iVar3 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar11 & 7) < iVar3)) {
        uVar11 = (int)pwVar7 + (local_440 * 0xc >> 2);
        iVar3 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar11 & 7) < iVar3)) goto LAB_00069edc;
      }
    }
  }
  iVar3 = __asan_region_is_poisoned(pwVar7,uVar10);
  if ((iVar3 != 0) && (iVar9 = FUN_000da72c("wcsncat"), iVar9 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 == 0) {
      local_444 = &local_438;
    }
    else {
      local_444 = &local_438;
      local_438 = auStack_42c;
      local_434 = iVar9;
      local_430 = iVar9;
      local_2c = iVar9;
      local_440 = FUN_000e833c();
      cVar1 = local_448[0xe9][0x11];
      local_434 = iVar9;
      if (*local_44c != 0) {
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(local_444,0x100,local_440,&local_460,0,0,0,0);
          }
        }
        else if (*(char *)(iVar9 + 0x6d90) == '\0') {
          local_448 = (undefined **)FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar9);
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(local_444,0x100,local_440,&local_460,0,local_448,uVar5,cVar1);
          *(undefined1 *)(iVar9 + 0x6d90) = 0;
        }
      }
      iVar9 = FUN_000da818(local_444);
      if (iVar9 != 0) goto LAB_00069ef0;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_460,local_444,iVar3,1,uVar10,0,0);
  }
LAB_00069ef0:
  pwVar7 = (wchar_t *)(*DAT_0015b2ac)(__dest,local_43c,__n);
  return pwVar7;
}
