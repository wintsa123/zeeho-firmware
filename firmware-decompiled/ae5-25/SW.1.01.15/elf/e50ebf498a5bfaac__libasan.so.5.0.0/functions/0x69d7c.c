// 功能：实现 wcscat：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "wcscat"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：wcscat
// 地址：0x69d7c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

wchar_t * wcscat(wchar_t *__dest,wchar_t *__src)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  wchar_t *pwVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStack_460 [4];
  undefined4 local_45c;
  undefined4 local_458;
  uint local_454;
  uint local_450;
  uint local_44c;
  int *local_448;
  undefined **local_444;
  uint local_440;
  wchar_t *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00069d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pwVar7 = (wchar_t *)(*DAT_0015b2a8)();
    return pwVar7;
  }
  local_444 = &__DT_PLTGOT;
  local_448 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar3 = (*DAT_0015b0ec)(__src);
  uVar11 = iVar3 + 1;
  local_440 = uVar11;
  iVar3 = (*DAT_0015b0ec)(__dest);
  uVar12 = uVar11 * 4;
  local_43c = __src + uVar11;
  if (CARRY4((uint)__src,uVar12)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_450 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_444[0xe9][0x11];
    if (*local_448 != 0) {
      iVar10 = FUN_000dbd74();
      if (iVar10 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_450,auStack_460,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(iVar10 + 0x6d90);
        if (local_44c == 0) {
          local_454 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar10);
          uVar8 = local_44c;
          *(undefined1 *)(iVar10 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_450,auStack_460,local_44c,local_454,uVar4,cVar1);
          *(char *)(iVar10 + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(__src,uVar12,&local_438);
  }
  if (uVar12 != 0) {
    if (uVar12 < 0x21) {
      iVar10 = (int)*(char *)(((uint)__src >> 3) + 0x20000000);
      if ((iVar10 == 0) || ((int)((uint)__src & 7) < iVar10)) {
        iVar10 = (int)*(char *)(((int)local_43c - 1U >> 3) + 0x20000000);
        if ((iVar10 == 0) || ((int)((int)local_43c - 1U & 7) < iVar10)) {
LAB_0006958c:
          uVar8 = (int)__src + (uVar11 & 0x3fffffff) * 2;
          iVar10 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar8 & 7) < iVar10)) goto LAB_000695a0;
        }
      }
    }
    else if ((uVar12 < 0x41) &&
            ((iVar10 = (int)*(char *)(((uint)__src >> 3) + 0x20000000), iVar10 == 0 ||
             ((int)((uint)__src & 7) < iVar10)))) {
      uVar8 = (int)__src + (uVar11 & 0x3fffffff);
      iVar10 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
      if ((iVar10 == 0) || ((int)(uVar8 & 7) < iVar10)) {
        iVar10 = (int)*(char *)(((int)local_43c - 1U >> 3) + 0x20000000);
        if ((iVar10 == 0) || ((int)((int)local_43c - 1U & 7) < iVar10)) {
          uVar8 = (int)__src + (local_440 * 0xc >> 2);
          iVar10 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar8 & 7) < iVar10)) goto LAB_0006958c;
        }
      }
    }
    local_43c = (wchar_t *)__asan_region_is_poisoned(__src,uVar12);
    if ((local_43c != (wchar_t *)0x0) && (iVar10 = FUN_000da72c("wcscat"), iVar10 == 0)) {
      iVar5 = FUN_000da774();
      if (iVar5 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar10;
        local_430 = iVar10;
        local_2c = iVar10;
        local_44c = FUN_000e833c();
        cVar1 = local_444[0xe9][0x11];
        local_434 = iVar10;
        if (*local_448 != 0) {
          iVar10 = FUN_000dbd74();
          if (iVar10 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,local_44c,auStack_460,0,0,0,0);
            }
          }
          else {
            local_450 = (uint)*(byte *)(iVar10 + 0x6d90);
            if (local_450 == 0) {
              local_454 = FUN_000dab68();
              uVar4 = FUN_000dab9c(iVar10);
              uVar8 = local_450;
              *(undefined1 *)(iVar10 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,local_44c,auStack_460,local_450,local_454,uVar4,cVar1);
              *(char *)(iVar10 + 0x6d90) = (char)uVar8;
            }
          }
        }
        iVar10 = FUN_000da818(&local_438);
        if (iVar10 != 0) goto LAB_000695a0;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,auStack_460,&local_438,local_43c,0,uVar12,0,0);
    }
  }
LAB_000695a0:
  uVar8 = (iVar3 + 1) * 4;
  local_43c = (wchar_t *)uVar8;
  if (CARRY4((uint)__dest,uVar8)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_458 = FUN_000e833c();
    local_434 = 0;
    local_454 = (uint)(byte)local_444[0xe9][0x11];
    if (*local_448 != 0) {
      local_44c = FUN_000dbd74();
      if (local_44c == 0) {
        if (local_454 == 0) {
          FUN_000e88fc(&local_438,0x100,local_458,auStack_460,0,0,0,0);
        }
      }
      else {
        local_450 = (uint)*(byte *)(local_44c + 0x6d90);
        if (local_450 == 0) {
          local_45c = FUN_000dab68();
          uVar2 = local_44c;
          uVar4 = FUN_000dab9c(local_44c);
          uVar9 = local_450;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_44c = uVar2;
          FUN_000e88fc(&local_438,0x100,local_458,auStack_460,local_450,local_45c,uVar4,local_454);
          *(char *)(local_44c + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(__dest,local_43c,&local_438);
  }
  if (local_43c != (wchar_t *)0x0) {
    if (local_43c < 0x21) {
      iVar3 = (int)*(char *)(((uint)__dest >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)((uint)__dest & 7) < iVar3)) {
        uVar8 = (int)__dest + (uVar8 - 1);
        iVar3 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar8 & 7) < iVar3)) {
LAB_000695e2:
          uVar8 = (int)__dest + ((uint)local_43c >> 1);
          iVar3 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar8 & 7) < iVar3)) goto LAB_000695f8;
        }
      }
    }
    else if ((local_43c < 0x41) &&
            ((iVar10 = (int)*(char *)(((uint)__dest >> 3) + 0x20000000), iVar10 == 0 ||
             ((int)((uint)__dest & 7) < iVar10)))) {
      uVar9 = (int)__dest + ((uint)local_43c >> 2);
      iVar10 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
      if ((iVar10 == 0) || ((int)(uVar9 & 7) < iVar10)) {
        uVar8 = (int)__dest + (uVar8 - 1);
        iVar10 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar10 == 0) || ((int)(uVar8 & 7) < iVar10)) {
          uVar8 = (int)__dest + ((uint)((iVar3 + 1) * 0xc) >> 2);
          iVar3 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar8 & 7) < iVar3)) goto LAB_000695e2;
        }
      }
    }
    iVar3 = __asan_region_is_poisoned(__dest,local_43c);
    if ((iVar3 != 0) && (iVar10 = FUN_000da72c("wcscat"), iVar10 == 0)) {
      iVar5 = FUN_000da774();
      if (iVar5 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar10;
        local_430 = iVar10;
        local_2c = iVar10;
        local_44c = FUN_000e833c();
        cVar1 = local_444[0xe9][0x11];
        local_434 = iVar10;
        if (*local_448 != 0) {
          iVar10 = FUN_000dbd74();
          if (iVar10 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,local_44c,auStack_460,0,0,0,0);
            }
          }
          else {
            local_450 = (uint)*(byte *)(iVar10 + 0x6d90);
            if (local_450 == 0) {
              local_454 = FUN_000dab68();
              uVar4 = FUN_000dab9c(iVar10);
              uVar8 = local_450;
              *(undefined1 *)(iVar10 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,local_44c,auStack_460,local_450,local_454,uVar4,cVar1);
              *(char *)(iVar10 + 0x6d90) = (char)uVar8;
            }
          }
        }
        iVar10 = FUN_000da818(&local_438);
        if (iVar10 != 0) goto LAB_000695f8;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,auStack_460,&local_438,iVar3,0,local_43c,0,0);
    }
  }
LAB_000695f8:
  local_43c = (wchar_t *)(((int)local_43c - 4U) + (int)__dest);
  iVar3 = uVar12 + (int)local_43c;
  if (CARRY4(uVar12,(uint)local_43c)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_450 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_444[0xe9][0x11];
    if (*local_448 != 0) {
      iVar10 = FUN_000dbd74();
      if (iVar10 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_450,auStack_460,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(iVar10 + 0x6d90);
        if (local_44c == 0) {
          local_454 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar10);
          uVar8 = local_44c;
          *(undefined1 *)(iVar10 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_450,auStack_460,local_44c,local_454,uVar4,cVar1);
          *(char *)(iVar10 + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(local_43c,uVar12,&local_438);
  }
  if (uVar12 == 0) goto LAB_0006964c;
  if (uVar12 < 0x21) {
    iVar10 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar10 == 0) || ((int)((uint)local_43c & 7) < iVar10)) {
      uVar8 = iVar3 - 1;
      iVar3 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar8 & 7) < iVar3)) {
LAB_00069636:
        uVar11 = (int)local_43c + (uVar11 & 0x3fffffff) * 2;
        iVar3 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar11 & 7) < iVar3)) goto LAB_0006964c;
      }
    }
  }
  else if ((uVar12 < 0x41) &&
          ((iVar10 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar10 == 0 ||
           ((int)((uint)local_43c & 7) < iVar10)))) {
    uVar8 = (int)local_43c + (uVar11 & 0x3fffffff);
    iVar10 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar10 == 0) || ((int)(uVar8 & 7) < iVar10)) {
      uVar8 = iVar3 - 1;
      iVar3 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar8 & 7) < iVar3)) {
        uVar8 = (int)local_43c + (local_440 * 0xc >> 2);
        iVar3 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar8 & 7) < iVar3)) goto LAB_00069636;
      }
    }
  }
  local_43c = (wchar_t *)__asan_region_is_poisoned(local_43c,uVar12);
  if ((local_43c != (wchar_t *)0x0) && (iVar3 = FUN_000da72c("wcscat"), iVar3 == 0)) {
    iVar10 = FUN_000da774();
    if (iVar10 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar3;
      local_430 = iVar3;
      local_2c = iVar3;
      uVar4 = FUN_000e833c();
      cVar1 = local_444[0xe9][0x11];
      local_434 = iVar3;
      if (*local_448 != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_460,0,0,0,0);
          }
        }
        else {
          local_440 = (uint)*(byte *)(iVar3 + 0x6d90);
          if (local_440 == 0) {
            local_444 = (undefined **)FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar3);
            uVar11 = local_440;
            *(undefined1 *)(iVar3 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_460,local_440,local_444,uVar6,cVar1);
            *(char *)(iVar3 + 0x6d90) = (char)uVar11;
          }
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) goto LAB_0006964c;
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,auStack_460,&local_438,local_43c,1,uVar12,0,0);
  }
LAB_0006964c:
  pwVar7 = (wchar_t *)(*DAT_0015b2a8)(__dest,__src);
  return pwVar7;
}
