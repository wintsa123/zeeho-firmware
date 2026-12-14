// 功能：实现 canonicalize_file_name：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "canonicalize_file_name"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：canonicalize_file_name
// 地址：0x6dce0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * canonicalize_file_name(char *__name)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  undefined4 local_448;
  uint local_444;
  uint local_440;
  undefined **local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0006dcf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar7 = (char *)(*DAT_0015b2d4)();
    return pcVar7;
  }
  local_43c = &__DT_PLTGOT;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__name != (char *)0x0) {
    iVar3 = (*DAT_0015b100)(__name);
    uVar9 = iVar3 + 1;
    if (CARRY4((uint)__name,uVar9)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_444 = FUN_000e833c();
      local_434 = 0;
      cVar1 = local_43c[0xe9][0x11];
      if (DAT_0015e9ec != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_444,&local_448,0,0,0,0);
          }
        }
        else {
          local_440 = (uint)*(byte *)(iVar8 + 0x6d90);
          if (local_440 == 0) {
            local_448 = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar8);
            uVar2 = local_440;
            *(undefined1 *)(iVar8 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_444,&local_448,local_440,local_448,uVar5,cVar1);
            *(char *)(iVar8 + 0x6d90) = (char)uVar2;
          }
        }
      }
      FUN_000d7844(__name,uVar9,&local_438);
    }
    if (uVar9 != 0) {
      if (uVar9 < 0x21) {
        iVar8 = (int)*(char *)(((uint)__name >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)__name & 7) < iVar8)) {
          iVar8 = (int)*(char *)(((uint)(__name + iVar3) >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)((uint)(__name + iVar3) & 7) < iVar8)) {
LAB_0006d7ba:
            iVar3 = (int)*(char *)(((uint)(__name + (uVar9 >> 1)) >> 3) + 0x20000000);
            if ((iVar3 == 0) || ((int)((uint)(__name + (uVar9 >> 1)) & 7) < iVar3))
            goto LAB_0006d7d4;
          }
        }
      }
      else if ((uVar9 < 0x41) &&
              ((iVar8 = (int)*(char *)(((uint)__name >> 3) + 0x20000000), iVar8 == 0 ||
               ((int)((uint)__name & 7) < iVar8)))) {
        iVar8 = (int)*(char *)(((uint)(__name + (uVar9 >> 2)) >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)(__name + (uVar9 >> 2)) & 7) < iVar8)) {
          iVar8 = (int)*(char *)(((uint)(__name + iVar3) >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)((uint)(__name + iVar3) & 7) < iVar8)) {
            iVar3 = (int)*(char *)(((uint)(__name + (uVar9 * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar3 == 0) || ((int)((uint)(__name + (uVar9 * 3 >> 2)) & 7) < iVar3))
            goto LAB_0006d7ba;
          }
        }
      }
      iVar3 = __asan_region_is_poisoned(__name,uVar9);
      if ((iVar3 != 0) && (iVar8 = FUN_000da72c("canonicalize_file_name"), iVar8 == 0)) {
        iVar4 = FUN_000da774();
        if (iVar4 != 0) {
          local_438 = auStack_42c;
          local_434 = iVar8;
          local_430 = iVar8;
          local_2c = iVar8;
          local_440 = FUN_000e833c();
          cVar1 = local_43c[0xe9][0x11];
          local_434 = iVar8;
          if (DAT_0015e9ec != 0) {
            iVar8 = FUN_000dbd74();
            if (iVar8 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(&local_438,0x100,local_440,&local_448,0,0,0,0);
              }
            }
            else {
              local_444 = (uint)*(byte *)(iVar8 + 0x6d90);
              if (local_444 == 0) {
                local_448 = FUN_000dab68();
                uVar5 = FUN_000dab9c(iVar8);
                uVar2 = local_444;
                *(undefined1 *)(iVar8 + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,local_440,&local_448,local_444,local_448,uVar5,cVar1);
                *(char *)(iVar8 + 0x6d90) = (char)uVar2;
              }
            }
          }
          iVar8 = FUN_000da818(&local_438);
          if (iVar8 != 0) goto LAB_0006d7d4;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,&local_448,&local_438,iVar3,0,uVar9,0,0);
      }
    }
  }
LAB_0006d7d4:
  pcVar7 = (char *)(*DAT_0015b2d4)(__name);
  if (pcVar7 == (char *)0x0) {
    return (char *)0x0;
  }
  iVar3 = (*DAT_0015b100)();
  uVar9 = iVar3 + 1;
  if (CARRY4((uint)pcVar7,uVar9)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_444 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_43c[0xe9][0x11];
    if (DAT_0015e9ec != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,0,0,0,0);
        }
      }
      else {
        local_440 = (uint)*(byte *)(iVar8 + 0x6d90);
        if (local_440 == 0) {
          local_448 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar8);
          uVar2 = local_440;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,local_440,local_448,uVar5,cVar1);
          *(char *)(iVar8 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(pcVar7,uVar9,&local_438);
  }
  if (uVar9 == 0) {
    return pcVar7;
  }
  if (uVar9 < 0x21) {
    iVar8 = (int)*(char *)(((uint)pcVar7 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)pcVar7 & 7))) goto LAB_0006d8a2;
    iVar8 = (int)*(char *)(((uint)(pcVar7 + iVar3) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(pcVar7 + iVar3) & 7))) goto LAB_0006d8a2;
  }
  else {
    if ((0x40 < uVar9) ||
       ((iVar8 = (int)*(char *)(((uint)pcVar7 >> 3) + 0x20000000), iVar8 != 0 &&
        (iVar8 <= (int)((uint)pcVar7 & 7))))) goto LAB_0006d8a2;
    iVar8 = (int)*(char *)(((uint)(pcVar7 + (uVar9 >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(pcVar7 + (uVar9 >> 2)) & 7))) goto LAB_0006d8a2;
    iVar8 = (int)*(char *)(((uint)(pcVar7 + iVar3) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(pcVar7 + iVar3) & 7))) goto LAB_0006d8a2;
    iVar3 = (int)*(char *)(((uint)(pcVar7 + (uVar9 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)((uint)(pcVar7 + (uVar9 * 3 >> 2)) & 7))) goto LAB_0006d8a2;
  }
  iVar3 = (int)*(char *)(((uint)(pcVar7 + (uVar9 >> 1)) >> 3) + 0x20000000);
  if (iVar3 == 0) {
    return pcVar7;
  }
  if ((int)((uint)(pcVar7 + (uVar9 >> 1)) & 7) < iVar3) {
    return pcVar7;
  }
LAB_0006d8a2:
  iVar3 = __asan_region_is_poisoned(pcVar7,uVar9);
  if ((iVar3 != 0) && (iVar8 = FUN_000da72c("canonicalize_file_name"), iVar8 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar8;
      local_430 = iVar8;
      local_2c = iVar8;
      uVar5 = FUN_000e833c();
      cVar1 = local_43c[0xe9][0x11];
      local_434 = iVar8;
      if (DAT_0015e9ec != 0) {
        local_43c = (undefined **)FUN_000dbd74();
        if (local_43c == (undefined **)0x0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_448,0,0,0,0);
          }
        }
        else {
          local_440 = (uint)*(byte *)(local_43c + 0x1b64);
          if (local_440 == 0) {
            local_444 = FUN_000dab68();
            uVar6 = FUN_000dab9c(local_43c);
            uVar2 = local_440;
            *(undefined1 *)(local_43c + 0x1b64) = 1;
            FUN_000e88fc(&local_438,0x100,uVar5,&local_448,local_440,local_444,uVar6,cVar1);
            *(char *)(local_43c + 0x1b64) = (char)uVar2;
          }
        }
      }
      iVar8 = FUN_000da818(&local_438);
      if (iVar8 != 0) {
        return pcVar7;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_448,&local_438,iVar3,1,uVar9,0,0);
  }
  return pcVar7;
}
