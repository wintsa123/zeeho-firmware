// 功能：实现 wcsxfrm：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "wcsxfrm"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：wcsxfrm
// 地址：0x78544
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

size_t wcsxfrm(wchar_t *__s1,wchar_t *__s2,size_t __n)

{
  byte bVar1;
  wchar_t *pwVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  size_t sVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 local_458;
  undefined4 local_454;
  uint local_450;
  uint local_44c;
  uint local_448;
  undefined1 **local_444;
  int *local_440;
  wchar_t *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0007855e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar8 = (*DAT_0015b348)();
    return sVar8;
  }
  local_440 = &DAT_0015e9ec;
  local_43c = __s1;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar3 = (*DAT_0015b0ec)(__s2);
  uVar11 = iVar3 + 1;
  uVar9 = uVar11 * 4;
  if (CARRY4((uint)__s2,uVar9)) {
    local_444 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_454 = FUN_000e833c();
    local_434 = 0;
    local_450 = (uint)DAT_001899b9;
    if (*local_440 != 0) {
      local_448 = FUN_000dbd74();
      if (local_448 == 0) {
        if (local_450 == 0) {
          FUN_000e88fc(local_444,0x100,local_454,&local_458,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(local_448 + 0x6d90);
        if (local_44c == 0) {
          local_458 = FUN_000dab68();
          uVar10 = local_448;
          uVar6 = FUN_000dab9c(local_448);
          uVar12 = local_44c;
          *(undefined1 *)(uVar10 + 0x6d90) = 1;
          local_448 = uVar10;
          FUN_000e88fc(local_444,0x100,local_454,&local_458,local_44c,local_458,uVar6,local_450);
          *(char *)(local_448 + 0x6d90) = (char)uVar12;
        }
      }
    }
    FUN_000d7844(__s2,uVar9,local_444);
  }
  if (uVar9 != 0) {
    if (uVar9 < 0x21) {
      iVar3 = (int)*(char *)(((uint)__s2 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)((uint)__s2 & 7) < iVar3)) {
        uVar12 = (int)__s2 + (uVar9 - 1);
        iVar3 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar12 & 7) < iVar3)) {
LAB_00077fee:
          uVar11 = (int)__s2 + (uVar11 & 0x3fffffff) * 2;
          iVar3 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar11 & 7) < iVar3)) goto LAB_00078002;
        }
      }
    }
    else if ((uVar9 < 0x41) &&
            ((iVar3 = (int)*(char *)(((uint)__s2 >> 3) + 0x20000000), iVar3 == 0 ||
             ((int)((uint)__s2 & 7) < iVar3)))) {
      uVar12 = (int)__s2 + (uVar11 & 0x3fffffff);
      iVar3 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar12 & 7) < iVar3)) {
        uVar12 = (int)__s2 + (uVar9 - 1);
        iVar3 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar12 & 7) < iVar3)) {
          uVar12 = (int)__s2 + (uVar11 * 0xc >> 2);
          iVar3 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar12 & 7) < iVar3)) goto LAB_00077fee;
        }
      }
    }
    iVar3 = __asan_region_is_poisoned(__s2,uVar9);
    if ((iVar3 != 0) && (iVar5 = FUN_000da72c("wcsxfrm"), iVar5 == 0)) {
      iVar4 = FUN_000da774();
      if (iVar4 == 0) {
        local_444 = &local_438;
      }
      else {
        local_444 = &local_438;
        local_438 = auStack_42c;
        local_434 = iVar5;
        local_430 = iVar5;
        local_2c = iVar5;
        local_448 = FUN_000e833c();
        bVar1 = DAT_001899b9;
        local_434 = iVar5;
        if (*local_440 != 0) {
          iVar5 = FUN_000dbd74();
          if (iVar5 == 0) {
            if (bVar1 == 0) {
              FUN_000e88fc(local_444,0x100,local_448,&local_458,0,0,0,0);
            }
          }
          else {
            local_44c = (uint)*(byte *)(iVar5 + 0x6d90);
            if (local_44c == 0) {
              local_450 = FUN_000dab68();
              uVar6 = FUN_000dab9c(iVar5);
              uVar11 = local_44c;
              *(undefined1 *)(iVar5 + 0x6d90) = 1;
              FUN_000e88fc(local_444,0x100,local_448,&local_458,local_44c,local_450,uVar6,bVar1);
              *(char *)(iVar5 + 0x6d90) = (char)uVar11;
            }
          }
        }
        iVar5 = FUN_000da818(local_444);
        if (iVar5 != 0) goto LAB_00078002;
      }
      uVar6 = FUN_000e833c();
      FUN_000d7bcc(uVar6,&local_458,local_444,iVar3,0,uVar9,0,0);
    }
  }
LAB_00078002:
  pwVar2 = local_43c;
  uVar9 = (*DAT_0015b348)(local_43c,__s2,__n);
  if (__n <= uVar9) {
    return uVar9;
  }
  uVar12 = uVar9 + 1;
  uVar11 = uVar12 * 4;
  if (CARRY4((uint)pwVar2,uVar11)) {
    local_444 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(local_444,0x100,local_44c,&local_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)*(byte *)(iVar3 + 0x6d90);
        if (local_448 == 0) {
          local_450 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          uVar10 = local_448;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(local_444,0x100,local_44c,&local_458,local_448,local_450,uVar6,bVar1);
          *(char *)(iVar3 + 0x6d90) = (char)uVar10;
        }
      }
    }
    FUN_000d7844(local_43c,uVar11,local_444);
  }
  if (uVar11 == 0) {
    return uVar9;
  }
  if (uVar11 < 0x21) {
    iVar3 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)((uint)local_43c & 7))) goto LAB_00078076;
    uVar10 = (int)pwVar2 + (uVar11 - 1);
    iVar3 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar10 & 7))) goto LAB_00078076;
  }
  else {
    if ((0x40 < uVar11) ||
       ((iVar3 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar3 != 0 &&
        (iVar3 <= (int)((uint)local_43c & 7))))) goto LAB_00078076;
    uVar10 = (int)local_43c + (uVar12 & 0x3fffffff);
    iVar3 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar10 & 7))) goto LAB_00078076;
    uVar10 = (int)pwVar2 + (uVar11 - 1);
    iVar3 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar10 & 7))) goto LAB_00078076;
    uVar10 = (int)local_43c + (uVar12 * 0xc >> 2);
    iVar3 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar10 & 7))) goto LAB_00078076;
  }
  uVar12 = (int)local_43c + (uVar12 & 0x3fffffff) * 2;
  iVar3 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
  if (iVar3 == 0) {
    return uVar9;
  }
  if ((int)(uVar12 & 7) < iVar3) {
    return uVar9;
  }
LAB_00078076:
  local_43c = (wchar_t *)__asan_region_is_poisoned(local_43c,uVar11);
  if ((local_43c != (wchar_t *)0x0) && (iVar3 = FUN_000da72c("wcsxfrm"), iVar3 == 0)) {
    iVar5 = FUN_000da774();
    if (iVar5 == 0) {
      local_444 = &local_438;
    }
    else {
      local_444 = &local_438;
      local_438 = auStack_42c;
      local_434 = iVar3;
      local_430 = iVar3;
      local_2c = iVar3;
      uVar6 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar3;
      if (*local_440 != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(local_444,0x100,uVar6,&local_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_440 = (int *)FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(local_444,0x100,uVar6,&local_458,0,local_440,uVar7,bVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(local_444);
      if (iVar3 != 0) {
        return uVar9;
      }
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,&local_458,local_444,local_43c,1,uVar11,0,0);
  }
  return uVar9;
}
