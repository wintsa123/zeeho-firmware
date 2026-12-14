// 功能：实现 wcsxfrm_l：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "wcsxfrm_l"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：wcsxfrm_l
// 地址：0x79160
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

size_t wcsxfrm_l(wchar_t *__s1,wchar_t *__s2,size_t __n,__locale_t __loc)

{
  byte bVar1;
  wchar_t *pwVar2;
  int iVar3;
  wchar_t *pwVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  size_t sVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStack_460 [4];
  undefined4 local_45c;
  undefined4 local_458;
  uint local_454;
  uint local_450;
  int local_44c;
  undefined1 **local_448;
  int *local_444;
  wchar_t *local_440;
  wchar_t *local_43c;
  undefined1 *local_438;
  wchar_t *local_434;
  wchar_t *local_430;
  undefined1 auStack_42c [1024];
  wchar_t *local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0007917a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar8 = (*DAT_0015b350)();
    return sVar8;
  }
  local_444 = &DAT_0015e9ec;
  local_43c = __s1;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar3 = (*DAT_0015b0ec)(__s2);
  uVar11 = iVar3 + 1;
  uVar9 = uVar11 * 4;
  local_440 = __s2 + uVar11;
  if (CARRY4((uint)__s2,uVar9)) {
    local_448 = &local_438;
    local_438 = auStack_42c;
    local_434 = (wchar_t *)0x0;
    local_430 = (wchar_t *)0x0;
    local_2c = (wchar_t *)0x0;
    local_458 = FUN_000e833c();
    local_434 = (wchar_t *)0x0;
    local_454 = (uint)DAT_001899b9;
    if (*local_444 != 0) {
      local_44c = FUN_000dbd74();
      if (local_44c == 0) {
        if (local_454 == 0) {
          FUN_000e88fc(local_448,0x100,local_458,auStack_460,0,0,0,0);
        }
      }
      else {
        local_450 = (uint)*(byte *)(local_44c + 0x6d90);
        if (local_450 == 0) {
          local_45c = FUN_000dab68();
          iVar3 = local_44c;
          uVar6 = FUN_000dab9c(local_44c);
          uVar12 = local_450;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          local_44c = iVar3;
          FUN_000e88fc(local_448,0x100,local_458,auStack_460,local_450,local_45c,uVar6,local_454);
          *(char *)(local_44c + 0x6d90) = (char)uVar12;
        }
      }
    }
    FUN_000d7844(__s2,uVar9,local_448);
  }
  if (uVar9 != 0) {
    if (uVar9 < 0x21) {
      iVar3 = (int)*(char *)(((uint)__s2 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)((uint)__s2 & 7) < iVar3)) {
        iVar3 = (int)*(char *)(((int)local_440 - 1U >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)((int)local_440 - 1U & 7) < iVar3)) {
LAB_00078bf2:
          uVar11 = (int)__s2 + (uVar11 & 0x3fffffff) * 2;
          iVar3 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar11 & 7) < iVar3)) goto LAB_00078c06;
        }
      }
    }
    else if ((uVar9 < 0x41) &&
            ((iVar3 = (int)*(char *)(((uint)__s2 >> 3) + 0x20000000), iVar3 == 0 ||
             ((int)((uint)__s2 & 7) < iVar3)))) {
      uVar12 = (int)__s2 + (uVar11 & 0x3fffffff);
      iVar3 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar12 & 7) < iVar3)) {
        iVar3 = (int)*(char *)(((int)local_440 - 1U >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)((int)local_440 - 1U & 7) < iVar3)) {
          uVar12 = (int)__s2 + (uVar11 * 0xc >> 2);
          iVar3 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar12 & 7) < iVar3)) goto LAB_00078bf2;
        }
      }
    }
    iVar3 = __asan_region_is_poisoned(__s2,uVar9);
    if ((iVar3 != 0) && (pwVar4 = (wchar_t *)FUN_000da72c("wcsxfrm_l"), pwVar4 == (wchar_t *)0x0)) {
      local_440 = pwVar4;
      iVar5 = FUN_000da774();
      if (iVar5 == 0) {
        local_448 = &local_438;
      }
      else {
        local_448 = &local_438;
        local_438 = auStack_42c;
        local_2c = local_440;
        local_434 = local_440;
        local_430 = local_440;
        local_450 = FUN_000e833c();
        local_434 = local_440;
        local_440 = (wchar_t *)(uint)DAT_001899b9;
        if (*local_444 != 0) {
          local_44c = FUN_000dbd74();
          if (local_44c == 0) {
            if (local_440 == (wchar_t *)0x0) {
              FUN_000e88fc(local_448,0x100,local_450,auStack_460,0,0,0,0);
            }
          }
          else {
            local_454 = (uint)*(byte *)(local_44c + 0x6d90);
            if (local_454 == 0) {
              local_458 = FUN_000dab68();
              iVar5 = local_44c;
              uVar6 = FUN_000dab9c(local_44c);
              *(undefined1 *)(iVar5 + 0x6d90) = 1;
              local_44c = iVar5;
              FUN_000e88fc(local_448,0x100,local_450,auStack_460,local_454,local_458,uVar6,local_440
                          );
              *(char *)(local_44c + 0x6d90) = (char)local_454;
            }
          }
        }
        iVar5 = FUN_000da818(local_448);
        if (iVar5 != 0) goto LAB_00078c06;
      }
      uVar6 = FUN_000e833c();
      FUN_000d7bcc(uVar6,auStack_460,local_448,iVar3,0,uVar9,0,0);
    }
  }
LAB_00078c06:
  pwVar4 = local_43c;
  uVar9 = (*DAT_0015b350)(local_43c,__s2,__n,__loc);
  if (__n <= uVar9) {
    return uVar9;
  }
  uVar12 = uVar9 + 1;
  uVar11 = uVar12 * 4;
  if (CARRY4((uint)pwVar4,uVar11)) {
    local_448 = &local_438;
    local_438 = auStack_42c;
    local_434 = (wchar_t *)0x0;
    local_430 = (wchar_t *)0x0;
    local_2c = (wchar_t *)0x0;
    local_44c = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = (wchar_t *)0x0;
    if (*local_444 != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(local_448,0x100,local_44c,auStack_460,0,0,0,0);
        }
      }
      else {
        local_440 = (wchar_t *)(uint)*(byte *)(iVar3 + 0x6d90);
        if (local_440 == (wchar_t *)0x0) {
          local_450 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          pwVar2 = local_440;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(local_448,0x100,local_44c,auStack_460,local_440,local_450,uVar6,bVar1);
          *(char *)(iVar3 + 0x6d90) = (char)pwVar2;
        }
      }
    }
    FUN_000d7844(local_43c,uVar11,local_448);
  }
  if (uVar11 == 0) {
    return uVar9;
  }
  if (uVar11 < 0x21) {
    iVar3 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)((uint)local_43c & 7))) goto LAB_00078c7c;
    uVar10 = (int)pwVar4 + (uVar11 - 1);
    iVar3 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar10 & 7))) goto LAB_00078c7c;
  }
  else {
    if ((0x40 < uVar11) ||
       ((iVar3 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar3 != 0 &&
        (iVar3 <= (int)((uint)local_43c & 7))))) goto LAB_00078c7c;
    uVar10 = (int)local_43c + (uVar12 & 0x3fffffff);
    iVar3 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar10 & 7))) goto LAB_00078c7c;
    uVar10 = (int)pwVar4 + (uVar11 - 1);
    iVar3 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar10 & 7))) goto LAB_00078c7c;
    uVar10 = (int)local_43c + (uVar12 * 0xc >> 2);
    iVar3 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar10 & 7))) goto LAB_00078c7c;
  }
  uVar12 = (int)local_43c + (uVar12 & 0x3fffffff) * 2;
  iVar3 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
  if (iVar3 == 0) {
    return uVar9;
  }
  if ((int)(uVar12 & 7) < iVar3) {
    return uVar9;
  }
LAB_00078c7c:
  iVar3 = __asan_region_is_poisoned(local_43c,uVar11);
  if ((iVar3 != 0) && (pwVar4 = (wchar_t *)FUN_000da72c("wcsxfrm_l"), pwVar4 == (wchar_t *)0x0)) {
    iVar5 = FUN_000da774();
    if (iVar5 == 0) {
      local_448 = &local_438;
    }
    else {
      local_448 = &local_438;
      local_438 = auStack_42c;
      local_434 = pwVar4;
      local_430 = pwVar4;
      local_2c = pwVar4;
      uVar6 = FUN_000e833c();
      iVar5 = *local_444;
      local_448[1] = (undefined1 *)0x0;
      bVar1 = DAT_001899b9;
      if (iVar5 != 0) {
        iVar5 = FUN_000dbd74();
        if (iVar5 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(local_448,0x100,uVar6,auStack_460,0,0,0,0);
          }
        }
        else if (*(char *)(iVar5 + 0x6d90) == '\0') {
          local_43c = (wchar_t *)FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar5);
          *(undefined1 *)(iVar5 + 0x6d90) = 1;
          FUN_000e88fc(local_448,0x100,uVar6,auStack_460,0,local_43c,uVar7,bVar1);
          *(undefined1 *)(iVar5 + 0x6d90) = 0;
        }
      }
      iVar5 = FUN_000da818(local_448);
      if (iVar5 != 0) {
        return uVar9;
      }
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,auStack_460,local_448,iVar3,1,uVar11,0,0);
  }
  return uVar9;
}
