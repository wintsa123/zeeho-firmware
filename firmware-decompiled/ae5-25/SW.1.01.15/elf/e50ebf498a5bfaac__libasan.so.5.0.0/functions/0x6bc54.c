// 功能：实现 asctime_r：处理相关业务逻辑；调用 FUN_000d9ddc、__asan_region_is_poisoned、FUN_000da72c、FUN_000da774、FUN_000e833c，使用字符串 "asctime_r"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：asctime_r
// 地址：0x6bc54
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * asctime_r(tm *__tp,char *__buf)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 local_448;
  undefined4 local_444;
  char *local_440;
  undefined **local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0006bc68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar6 = (char *)(*DAT_0015b2bc)();
    return pcVar6;
  }
  local_43c = &__DT_PLTGOT;
  if (DAT_0015e9ec == 0) {
    local_440 = __buf;
    FUN_000d9ddc();
    __buf = local_440;
  }
  pcVar6 = (char *)(*DAT_0015b2bc)(__tp,__buf);
  if (pcVar6 == (char *)0x0) {
    return (char *)0x0;
  }
  if (__tp < (tm *)0xffffffd4) {
    iVar8 = (int)*(char *)(((uint)__tp >> 3) + 0x20000000);
    if (iVar8 == 0) goto LAB_0006b740;
LAB_0006b7fc:
    if ((int)((uint)__tp & 7) < iVar8) goto LAB_0006b740;
LAB_0006b804:
    iVar8 = __asan_region_is_poisoned(__tp,0x2c);
    if ((iVar8 != 0) && (iVar9 = FUN_000da72c("asctime_r"), iVar9 == 0)) {
      iVar3 = FUN_000da774();
      if (iVar3 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar9;
        local_430 = iVar9;
        local_2c = iVar9;
        uVar4 = FUN_000e833c();
        cVar1 = local_43c[0xe9][0x11];
        local_434 = iVar9;
        if (DAT_0015e9ec != 0) {
          iVar9 = FUN_000dbd74();
          if (iVar9 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,uVar4,&local_448,0,0,0,0);
            }
          }
          else {
            local_440 = (char *)(uint)*(byte *)(iVar9 + 0x6d90);
            if (local_440 == (char *)0x0) {
              local_444 = FUN_000dab68();
              uVar5 = FUN_000dab9c(iVar9);
              pcVar2 = local_440;
              *(undefined1 *)(iVar9 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar4,&local_448,local_440,local_444,uVar5,cVar1);
              *(char *)(iVar9 + 0x6d90) = (char)pcVar2;
            }
          }
        }
        iVar9 = FUN_000da818(&local_438);
        if (iVar9 != 0) goto LAB_0006b790;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,&local_448,&local_438,iVar8,0,0x2c,0,0);
    }
  }
  else {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar4 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_43c[0xe9][0x11];
    if (DAT_0015e9ec != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar4,&local_448,0,0,0,0);
        }
      }
      else {
        local_440 = (char *)(uint)*(byte *)(iVar8 + 0x6d90);
        if (local_440 == (char *)0x0) {
          local_444 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar8);
          pcVar2 = local_440;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,&local_448,local_440,local_444,uVar5,cVar1);
          *(char *)(iVar8 + 0x6d90) = (char)pcVar2;
        }
      }
    }
    FUN_000d7844(__tp,0x2c,&local_438);
    iVar8 = (int)*(char *)(((uint)__tp >> 3) + 0x20000000);
    if (iVar8 != 0) goto LAB_0006b7fc;
LAB_0006b740:
    puVar7 = (undefined1 *)((int)&__tp->tm_hour + 3);
    iVar8 = (int)*(char *)(((uint)puVar7 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)puVar7 & 7))) goto LAB_0006b804;
    puVar7 = (undefined1 *)((int)&__tp->tm_zone + 3);
    iVar8 = (int)*(char *)(((uint)puVar7 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)puVar7 & 7))) goto LAB_0006b804;
    puVar7 = (undefined1 *)((int)&__tp->tm_isdst + 1);
    iVar8 = (int)*(char *)(((uint)puVar7 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)puVar7 & 7))) goto LAB_0006b804;
    puVar7 = (undefined1 *)((int)&__tp->tm_year + 2);
    iVar8 = (int)*(char *)(((uint)puVar7 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)puVar7 & 7))) goto LAB_0006b804;
  }
LAB_0006b790:
  iVar8 = (*DAT_0015b100)(pcVar6);
  uVar10 = iVar8 + 1;
  if (CARRY4((uint)pcVar6,uVar10)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_444 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_43c[0xe9][0x11];
    if (DAT_0015e9ec != 0) {
      iVar9 = FUN_000dbd74();
      if (iVar9 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,0,0,0,0);
        }
      }
      else {
        local_440 = (char *)(uint)*(byte *)(iVar9 + 0x6d90);
        if (local_440 == (char *)0x0) {
          local_448 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar9);
          pcVar2 = local_440;
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,local_440,local_448,uVar4,cVar1);
          *(char *)(iVar9 + 0x6d90) = (char)pcVar2;
        }
      }
    }
    FUN_000d7844(pcVar6,uVar10,&local_438);
  }
  if (uVar10 == 0) {
    return pcVar6;
  }
  if (uVar10 < 0x21) {
    iVar9 = (int)*(char *)(((uint)pcVar6 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)pcVar6 & 7))) goto LAB_0006b912;
    iVar9 = (int)*(char *)(((uint)(pcVar6 + iVar8) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(pcVar6 + iVar8) & 7))) goto LAB_0006b912;
  }
  else {
    if ((0x40 < uVar10) ||
       ((iVar9 = (int)*(char *)(((uint)pcVar6 >> 3) + 0x20000000), iVar9 != 0 &&
        (iVar9 <= (int)((uint)pcVar6 & 7))))) goto LAB_0006b912;
    iVar9 = (int)*(char *)(((uint)(pcVar6 + (uVar10 >> 2)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(pcVar6 + (uVar10 >> 2)) & 7))) goto LAB_0006b912;
    iVar9 = (int)*(char *)(((uint)(pcVar6 + iVar8) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(pcVar6 + iVar8) & 7))) goto LAB_0006b912;
    iVar8 = (int)*(char *)(((uint)(pcVar6 + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(pcVar6 + (uVar10 * 3 >> 2)) & 7))) goto LAB_0006b912;
  }
  iVar8 = (int)*(char *)(((uint)(pcVar6 + (uVar10 >> 1)) >> 3) + 0x20000000);
  if (iVar8 == 0) {
    return pcVar6;
  }
  if ((int)((uint)(pcVar6 + (uVar10 >> 1)) & 7) < iVar8) {
    return pcVar6;
  }
LAB_0006b912:
  iVar8 = __asan_region_is_poisoned(pcVar6,uVar10);
  if ((iVar8 != 0) && (iVar9 = FUN_000da72c("asctime_r"), iVar9 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar9;
      local_430 = iVar9;
      local_2c = iVar9;
      uVar4 = FUN_000e833c();
      cVar1 = local_43c[0xe9][0x11];
      local_434 = iVar9;
      if (DAT_0015e9ec != 0) {
        local_43c = (undefined **)FUN_000dbd74();
        if (local_43c == (undefined **)0x0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,&local_448,0,0,0,0);
          }
        }
        else {
          local_440 = (char *)(uint)*(byte *)(local_43c + 0x1b64);
          if (local_440 == (char *)0x0) {
            local_444 = FUN_000dab68();
            uVar5 = FUN_000dab9c(local_43c);
            pcVar2 = local_440;
            *(undefined1 *)(local_43c + 0x1b64) = 1;
            FUN_000e88fc(&local_438,0x100,uVar4,&local_448,local_440,local_444,uVar5,cVar1);
            *(char *)(local_43c + 0x1b64) = (char)pcVar2;
          }
        }
      }
      iVar9 = FUN_000da818(&local_438);
      if (iVar9 != 0) {
        return pcVar6;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_448,&local_438,iVar8,1,uVar10,0,0);
  }
  return pcVar6;
}
