// 功能：实现 strxfrm_l：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "strxfrm_l"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：strxfrm_l
// 地址：0x77a0c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

size_t strxfrm_l(char *__dest,char *__src,size_t __n,__locale_t __l)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  size_t sVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 local_458;
  uint local_454;
  uint local_450;
  uint local_44c;
  uint local_448;
  undefined1 **local_444;
  int *local_440;
  char *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00077a26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar7 = (*DAT_0015b340)();
    return sVar7;
  }
  local_440 = &DAT_0015e9ec;
  local_43c = __dest;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar4 = (*DAT_0015b100)(__src);
  uVar9 = iVar4 + 1;
  if (CARRY4((uint)__src,uVar9)) {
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
          uVar2 = local_448;
          uVar5 = FUN_000dab9c(local_448);
          uVar10 = local_44c;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_448 = uVar2;
          FUN_000e88fc(local_444,0x100,local_454,&local_458,local_44c,local_458,uVar5,local_450);
          *(char *)(local_448 + 0x6d90) = (char)uVar10;
        }
      }
    }
    FUN_000d7844(__src,uVar9,local_444);
  }
  if (uVar9 != 0) {
    if (uVar9 < 0x21) {
      iVar8 = (int)*(char *)(((uint)__src >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)__src & 7) < iVar8)) {
        iVar8 = (int)*(char *)(((uint)(__src + iVar4) >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)(__src + iVar4) & 7) < iVar8)) {
LAB_000774ba:
          iVar4 = (int)*(char *)(((uint)(__src + (uVar9 >> 1)) >> 3) + 0x20000000);
          if ((iVar4 == 0) || ((int)((uint)(__src + (uVar9 >> 1)) & 7) < iVar4)) goto LAB_000774ce;
        }
      }
    }
    else if ((uVar9 < 0x41) &&
            ((iVar8 = (int)*(char *)(((uint)__src >> 3) + 0x20000000), iVar8 == 0 ||
             ((int)((uint)__src & 7) < iVar8)))) {
      iVar8 = (int)*(char *)(((uint)(__src + (uVar9 >> 2)) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(__src + (uVar9 >> 2)) & 7) < iVar8)) {
        iVar8 = (int)*(char *)(((uint)(__src + iVar4) >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)(__src + iVar4) & 7) < iVar8)) {
          iVar4 = (int)*(char *)(((uint)(__src + (uVar9 * 3 >> 2)) >> 3) + 0x20000000);
          if ((iVar4 == 0) || ((int)((uint)(__src + (uVar9 * 3 >> 2)) & 7) < iVar4))
          goto LAB_000774ba;
        }
      }
    }
    iVar4 = __asan_region_is_poisoned(__src,uVar9);
    if ((iVar4 != 0) && (iVar8 = FUN_000da72c("strxfrm_l"), iVar8 == 0)) {
      local_444 = (undefined1 **)iVar8;
      iVar8 = FUN_000da774();
      if (iVar8 == 0) {
        local_444 = &local_438;
      }
      else {
        local_438 = auStack_42c;
        local_2c = (int)local_444;
        local_434 = (int)local_444;
        local_430 = (int)local_444;
        local_448 = (uint)local_444;
        local_444 = &local_438;
        local_450 = FUN_000e833c();
        local_434 = local_448;
        local_448 = (uint)DAT_001899b9;
        if (*local_440 != 0) {
          local_44c = FUN_000dbd74();
          if (local_44c == 0) {
            if (local_448 == 0) {
              FUN_000e88fc(local_444,0x100,local_450,&local_458,0,0,0,0);
            }
          }
          else {
            local_454 = (uint)*(byte *)(local_44c + 0x6d90);
            if (local_454 == 0) {
              local_458 = FUN_000dab68();
              uVar10 = local_44c;
              uVar5 = FUN_000dab9c(local_44c);
              *(undefined1 *)(uVar10 + 0x6d90) = 1;
              local_44c = uVar10;
              FUN_000e88fc(local_444,0x100,local_450,&local_458,local_454,local_458,uVar5,local_448)
              ;
              *(char *)(local_44c + 0x6d90) = (char)local_454;
            }
          }
        }
        iVar8 = FUN_000da818(local_444);
        if (iVar8 != 0) goto LAB_000774ce;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_458,local_444,iVar4,0,uVar9,0,0);
    }
  }
LAB_000774ce:
  pcVar3 = local_43c;
  uVar9 = (*DAT_0015b340)(local_43c,__src,__n,__l);
  if (__n <= uVar9) {
    return uVar9;
  }
  uVar10 = uVar9 + 1;
  if (CARRY4((uint)pcVar3,uVar10)) {
    local_444 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(local_444,0x100,local_44c,&local_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)*(byte *)(iVar4 + 0x6d90);
        if (local_448 == 0) {
          local_450 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar4);
          uVar2 = local_448;
          *(undefined1 *)(iVar4 + 0x6d90) = 1;
          FUN_000e88fc(local_444,0x100,local_44c,&local_458,local_448,local_450,uVar5,bVar1);
          *(char *)(iVar4 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(local_43c,uVar10,local_444);
  }
  if (uVar10 == 0) {
    return uVar9;
  }
  if (uVar10 < 0x21) {
    iVar4 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)((uint)local_43c & 7))) goto LAB_0007753e;
    iVar4 = (int)*(char *)(((uint)(pcVar3 + uVar9) >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)((uint)(pcVar3 + uVar9) & 7))) goto LAB_0007753e;
  }
  else {
    if ((0x40 < uVar10) ||
       ((iVar4 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar4 != 0 &&
        (iVar4 <= (int)((uint)local_43c & 7))))) goto LAB_0007753e;
    iVar4 = (int)*(char *)(((uint)(local_43c + (uVar10 >> 2)) >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)((uint)(local_43c + (uVar10 >> 2)) & 7))) goto LAB_0007753e;
    iVar4 = (int)*(char *)(((uint)(pcVar3 + uVar9) >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)((uint)(pcVar3 + uVar9) & 7))) goto LAB_0007753e;
    iVar4 = (int)*(char *)(((uint)(local_43c + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)((uint)(local_43c + (uVar10 * 3 >> 2)) & 7)))
    goto LAB_0007753e;
  }
  iVar4 = (int)*(char *)(((uint)(local_43c + (uVar10 >> 1)) >> 3) + 0x20000000);
  if (iVar4 == 0) {
    return uVar9;
  }
  if ((int)((uint)(local_43c + (uVar10 >> 1)) & 7) < iVar4) {
    return uVar9;
  }
LAB_0007753e:
  local_43c = (char *)__asan_region_is_poisoned(local_43c,uVar10);
  if ((local_43c != (char *)0x0) && (iVar4 = FUN_000da72c("strxfrm_l"), iVar4 == 0)) {
    iVar8 = FUN_000da774();
    if (iVar8 == 0) {
      local_444 = &local_438;
    }
    else {
      local_444 = &local_438;
      local_438 = auStack_42c;
      local_434 = iVar4;
      local_430 = iVar4;
      local_2c = iVar4;
      uVar5 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar4;
      if (*local_440 != 0) {
        iVar4 = FUN_000dbd74();
        if (iVar4 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(local_444,0x100,uVar5,&local_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar4 + 0x6d90) == '\0') {
          local_440 = (int *)FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar4);
          *(undefined1 *)(iVar4 + 0x6d90) = 1;
          FUN_000e88fc(local_444,0x100,uVar5,&local_458,0,local_440,uVar6,bVar1);
          *(undefined1 *)(iVar4 + 0x6d90) = 0;
        }
      }
      iVar4 = FUN_000da818(local_444);
      if (iVar4 != 0) {
        return uVar9;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_458,local_444,local_43c,1,uVar10,0,0);
  }
  return uVar9;
}
