// 功能：实现 statfs64：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "statfs64"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：statfs64
// 地址：0x762bc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int statfs64(char *__file,statfs64 *__buf)

{
  char cVar1;
  statfs64 *psVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  int *local_440;
  statfs64 *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000762d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar6 = (*DAT_0015b330)();
    return iVar6;
  }
  local_440 = &DAT_0015e9ec;
  local_43c = __buf;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__file != (char *)0x0) {
    iVar6 = (*DAT_0015b100)(__file);
    uVar8 = iVar6 + 1;
    if (CARRY4((uint)__file,uVar8)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_448 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = 0;
      if (*local_440 != 0) {
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(iVar7 + 0x6d90);
          if (local_444 == 0) {
            local_44c = FUN_000dab68();
            uVar4 = FUN_000dab9c(iVar7);
            uVar9 = local_444;
            *(undefined1 *)(iVar7 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_448,auStack_450,local_444,local_44c,uVar4,cVar1);
            *(char *)(iVar7 + 0x6d90) = (char)uVar9;
          }
        }
      }
      FUN_000d7844(__file,uVar8,&local_438);
    }
    if (uVar8 != 0) {
      if (uVar8 < 0x21) {
        iVar7 = (int)*(char *)(((uint)__file >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)__file & 7) < iVar7)) {
          iVar7 = (int)*(char *)(((uint)(__file + iVar6) >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)((uint)(__file + iVar6) & 7) < iVar7)) {
LAB_00075d8c:
            iVar6 = (int)*(char *)(((uint)(__file + (uVar8 >> 1)) >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)((uint)(__file + (uVar8 >> 1)) & 7) < iVar6))
            goto LAB_00075da4;
          }
        }
      }
      else if ((uVar8 < 0x41) &&
              ((iVar7 = (int)*(char *)(((uint)__file >> 3) + 0x20000000), iVar7 == 0 ||
               ((int)((uint)__file & 7) < iVar7)))) {
        iVar7 = (int)*(char *)(((uint)(__file + (uVar8 >> 2)) >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)(__file + (uVar8 >> 2)) & 7) < iVar7)) {
          iVar7 = (int)*(char *)(((uint)(__file + iVar6) >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)((uint)(__file + iVar6) & 7) < iVar7)) {
            iVar6 = (int)*(char *)(((uint)(__file + (uVar8 * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)((uint)(__file + (uVar8 * 3 >> 2)) & 7) < iVar6))
            goto LAB_00075d8c;
          }
        }
      }
      iVar6 = __asan_region_is_poisoned(__file,uVar8);
      if ((iVar6 != 0) && (iVar7 = FUN_000da72c("statfs64"), iVar7 == 0)) {
        iVar3 = FUN_000da774();
        if (iVar3 != 0) {
          local_438 = auStack_42c;
          local_434 = iVar7;
          local_430 = iVar7;
          local_2c = iVar7;
          local_444 = FUN_000e833c();
          cVar1 = DAT_001899b9;
          local_434 = iVar7;
          if (*local_440 != 0) {
            iVar7 = FUN_000dbd74();
            if (iVar7 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,0,0,0);
              }
            }
            else {
              local_448 = (uint)*(byte *)(iVar7 + 0x6d90);
              if (local_448 == 0) {
                local_44c = FUN_000dab68();
                uVar4 = FUN_000dab9c(iVar7);
                uVar9 = local_448;
                *(undefined1 *)(iVar7 + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,local_444,auStack_450,local_448,local_44c,uVar4,cVar1)
                ;
                *(char *)(iVar7 + 0x6d90) = (char)uVar9;
              }
            }
          }
          iVar7 = FUN_000da818(&local_438);
          if (iVar7 != 0) goto LAB_00075da4;
        }
        uVar4 = FUN_000e833c();
        FUN_000d7bcc(uVar4,auStack_450,&local_438,iVar6,0,uVar8,0,0);
      }
    }
  }
LAB_00075da4:
  psVar2 = local_43c;
  iVar6 = (*DAT_0015b330)(__file,local_43c);
  uVar8 = DAT_00131968;
  if (iVar6 != 0) {
    return iVar6;
  }
  if (CARRY4((uint)psVar2,DAT_00131968)) {
    local_438 = auStack_42c;
    local_434 = iVar6;
    local_430 = iVar6;
    local_2c = iVar6;
    local_444 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = iVar6;
    if (*local_440 != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,0,0,0);
        }
      }
      else if (*(char *)(iVar6 + 0x6d90) == '\0') {
        local_448 = FUN_000dab68();
        uVar4 = FUN_000dab9c(iVar6);
        *(undefined1 *)(iVar6 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,local_448,uVar4,cVar1);
        *(undefined1 *)(iVar6 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(local_43c,uVar8,&local_438);
  }
  if (uVar8 == 0) {
    return 0;
  }
  if (uVar8 < 0x21) {
    iVar6 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)local_43c & 7))) goto LAB_00075e18;
    uVar9 = (int)(psVar2->f_fsid).__val + (uVar8 - 0x31);
    iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar9 & 7))) goto LAB_00075e18;
  }
  else {
    if ((0x40 < uVar8) ||
       ((iVar6 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar6 != 0 &&
        (iVar6 <= (int)((uint)local_43c & 7))))) goto LAB_00075e18;
    uVar9 = (int)&((statfs64 *)(&local_43c->f_fsid + -6))->f_type + (uVar8 >> 2);
    iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar9 & 7))) goto LAB_00075e18;
    uVar9 = (int)(psVar2->f_fsid).__val + (uVar8 - 0x31);
    iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar9 & 7))) goto LAB_00075e18;
    uVar9 = (int)&((statfs64 *)(&local_43c->f_fsid + -6))->f_type + (uVar8 * 3 >> 2);
    iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar9 & 7))) goto LAB_00075e18;
  }
  uVar9 = (int)&((statfs64 *)(&local_43c->f_fsid + -6))->f_type + (uVar8 >> 1);
  iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
  if (iVar6 == 0) {
    return 0;
  }
  if ((int)(uVar9 & 7) < iVar6) {
    return 0;
  }
LAB_00075e18:
  local_43c = (statfs64 *)__asan_region_is_poisoned(local_43c,uVar8);
  if ((local_43c != (statfs64 *)0x0) && (iVar6 = FUN_000da72c("statfs64"), iVar6 == 0)) {
    iVar7 = FUN_000da774();
    if (iVar7 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar6;
      local_430 = iVar6;
      local_2c = iVar6;
      uVar4 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = iVar6;
      if (*local_440 != 0) {
        iVar6 = FUN_000dbd74();
        if (iVar6 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar6 + 0x6d90) == '\0') {
          local_440 = (int *)FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar6);
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,auStack_450,0,local_440,uVar5,cVar1);
          *(undefined1 *)(iVar6 + 0x6d90) = 0;
        }
      }
      iVar6 = FUN_000da818(&local_438);
      if (iVar6 != 0) {
        return 0;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,auStack_450,&local_438,local_43c,1,uVar8,0,0);
  }
  return 0;
}
