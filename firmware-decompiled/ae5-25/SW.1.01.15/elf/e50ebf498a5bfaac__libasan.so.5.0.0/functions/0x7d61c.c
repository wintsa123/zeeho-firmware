// 功能：实现 wait4：执行同步、等待或加解锁操作；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "wait4"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：wait4
// 地址：0x7d61c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

__pid_t wait4(__pid_t __pid,void *__stat_loc,int __options,rusage *__usage)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  __pid_t _Var7;
  int iVar8;
  uint uVar9;
  undefined4 local_450;
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  uint local_440;
  int local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0007d636. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    _Var7 = (*DAT_0015b380)();
    return _Var7;
  }
  if (DAT_0015e9ec == 0) {
    local_440 = __options;
    local_43c = __pid;
    FUN_000d9ddc();
    __pid = local_43c;
    __options = local_440;
  }
  local_43c = (*DAT_0015b380)(__pid,__stat_loc,__options,__usage);
  if (local_43c == -1) {
    return -1;
  }
  uVar1 = DAT_001321d0;
  if (__stat_loc != (void *)0x0) {
    if ((void *)0xfffffffb < __stat_loc) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_440 = FUN_000e833c();
      bVar2 = DAT_001899b9;
      local_434 = 0;
      if (DAT_0015e9ec != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (bVar2 == 0) {
            FUN_000e88fc(&local_438,0x100,local_440,&local_450,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(iVar8 + 0x6d90);
          if (local_444 == 0) {
            local_448 = FUN_000dab68();
            uVar4 = FUN_000dab9c(iVar8);
            uVar1 = local_444;
            *(undefined1 *)(iVar8 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_440,&local_450,local_444,local_448,uVar4,bVar2);
            *(char *)(iVar8 + 0x6d90) = (char)uVar1;
          }
        }
      }
      FUN_000d7844(__stat_loc,4,&local_438);
    }
    iVar8 = (int)*(char *)(((uint)__stat_loc >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)__stat_loc & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((int)__stat_loc + 3U >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((int)__stat_loc + 3U & 7) < iVar8)) {
        iVar8 = (int)*(char *)(((int)__stat_loc + 2U >> 3) + 0x20000000);
        uVar1 = DAT_001321d0;
        if ((iVar8 == 0) || ((int)((int)__stat_loc + 2U & 7) < iVar8)) goto joined_r0x0007d53e;
      }
    }
    iVar8 = __asan_region_is_poisoned(__stat_loc,4);
    uVar1 = DAT_001321d0;
    if ((iVar8 != 0) && (iVar3 = FUN_000da72c("wait4"), uVar1 = DAT_001321d0, iVar3 == 0)) {
      iVar5 = FUN_000da774();
      if (iVar5 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar3;
        local_430 = iVar3;
        local_2c = iVar3;
        uVar4 = FUN_000e833c();
        local_440 = (uint)DAT_001899b9;
        local_434 = iVar3;
        if (DAT_0015e9ec != 0) {
          iVar3 = FUN_000dbd74();
          if (iVar3 == 0) {
            if (local_440 == 0) {
              FUN_000e88fc(&local_438,0x100,uVar4,&local_450,0,0,0,0);
            }
          }
          else {
            local_444 = (uint)*(byte *)(iVar3 + 0x6d90);
            if (local_444 == 0) {
              local_448 = FUN_000dab68();
              uVar6 = FUN_000dab9c(iVar3);
              uVar1 = local_444;
              *(undefined1 *)(iVar3 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar4,&local_450,local_444,local_448,uVar6,local_440);
              *(char *)(iVar3 + 0x6d90) = (char)uVar1;
            }
          }
        }
        iVar3 = FUN_000da818(&local_438);
        uVar1 = DAT_001321d0;
        if (iVar3 != 0) goto joined_r0x0007d53e;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,&local_450,&local_438,iVar8,1,4,0,0);
      uVar1 = DAT_001321d0;
    }
  }
joined_r0x0007d53e:
  if (__usage == (rusage *)0x0) {
    DAT_001321d0 = uVar1;
    return local_43c;
  }
  DAT_001321d0 = uVar1;
  if (CARRY4((uint)__usage,uVar1)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    local_434 = 0;
    local_448 = (uint)DAT_001899b9;
    if (DAT_0015e9ec != 0) {
      local_440 = FUN_000dbd74();
      if (local_440 == 0) {
        if (local_448 == 0) {
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(local_440 + 0x6d90);
        if (local_444 == 0) {
          local_450 = FUN_000dab68();
          uVar9 = local_440;
          uVar4 = FUN_000dab9c(local_440);
          *(undefined1 *)(uVar9 + 0x6d90) = 1;
          local_440 = uVar9;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar4,local_448);
          *(char *)(local_440 + 0x6d90) = (char)local_444;
        }
      }
    }
    FUN_000d7844(__usage,uVar1,&local_438);
  }
  if (uVar1 == 0) {
    return local_43c;
  }
  if (uVar1 < 0x21) {
    iVar8 = (int)*(char *)(((uint)__usage >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)__usage & 7))) goto LAB_0007d22e;
    uVar9 = (int)__usage + (uVar1 - 1);
    iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(uVar9 & 7))) goto LAB_0007d22e;
  }
  else {
    if ((0x40 < uVar1) ||
       ((iVar8 = (int)*(char *)(((uint)__usage >> 3) + 0x20000000), iVar8 != 0 &&
        (iVar8 <= (int)((uint)__usage & 7))))) goto LAB_0007d22e;
    uVar9 = (int)&(__usage->ru_utime).tv_sec + (uVar1 >> 2);
    iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(uVar9 & 7))) goto LAB_0007d22e;
    uVar9 = (int)__usage + (uVar1 - 1);
    iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(uVar9 & 7))) goto LAB_0007d22e;
    uVar9 = (int)&(__usage->ru_utime).tv_sec + (uVar1 * 3 >> 2);
    iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(uVar9 & 7))) goto LAB_0007d22e;
  }
  uVar9 = (int)&(__usage->ru_utime).tv_sec + (uVar1 >> 1);
  iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
  if (iVar8 == 0) {
    return local_43c;
  }
  if ((int)(uVar9 & 7) < iVar8) {
    return local_43c;
  }
LAB_0007d22e:
  iVar8 = __asan_region_is_poisoned(__usage,uVar1);
  if ((iVar8 != 0) && (local_440 = FUN_000da72c("wait4"), local_440 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = local_440;
      local_430 = local_440;
      local_2c = local_440;
      uVar4 = FUN_000e833c();
      bVar2 = DAT_001899b9;
      local_434 = local_440;
      if (DAT_0015e9ec != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (bVar2 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar4,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,&local_450,0,local_440,uVar6,bVar2);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) {
        return local_43c;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_450,&local_438,iVar8,1,uVar1,0,0);
  }
  return local_43c;
}
