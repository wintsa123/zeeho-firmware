// 功能：实现 getresgid：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "getresgid"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：getresgid
// 地址：0x89f98
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int getresgid(__gid_t *__rgid,__gid_t *__egid,__gid_t *__sgid)

{
  uint uVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_458;
  undefined4 local_454;
  uint local_450;
  uint local_44c;
  uint local_448;
  uint local_444;
  int *local_440;
  int local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00089fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar7 = (*DAT_0015b3ec)();
    return iVar7;
  }
  local_440 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_43c = (*DAT_0015b3ec)(__rgid,__egid,__sgid);
  uVar1 = DAT_0013219c;
  if (local_43c < 0) {
    return local_43c;
  }
  uVar9 = DAT_0013219c;
  if (__rgid != (__gid_t *)0x0) {
    local_444 = (int)__rgid + DAT_0013219c;
    if (CARRY4((uint)__rgid,DAT_0013219c)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_454 = FUN_000e833c();
      local_434 = 0;
      local_450 = (uint)DAT_001899b9;
      if (*local_440 != 0) {
        local_448 = FUN_000dbd74();
        if (local_448 == 0) {
          if (local_450 == 0) {
            FUN_000e88fc(&local_438,0x100,local_454,&local_458,0,0,0,0);
          }
        }
        else {
          local_44c = (uint)*(byte *)(local_448 + 0x6d90);
          if (local_44c == 0) {
            local_458 = FUN_000dab68();
            uVar8 = local_448;
            uVar5 = FUN_000dab9c(local_448);
            uVar9 = local_44c;
            *(undefined1 *)(uVar8 + 0x6d90) = 1;
            local_448 = uVar8;
            FUN_000e88fc(&local_438,0x100,local_454,&local_458,local_44c,local_458,uVar5,local_450);
            *(char *)(local_448 + 0x6d90) = (char)uVar9;
          }
        }
      }
      FUN_000d7844(__rgid,uVar1,&local_438);
    }
    uVar9 = DAT_0013219c;
    if (uVar1 != 0) {
      if (uVar1 < 0x21) {
        iVar7 = (int)*(char *)(((uint)__rgid >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)__rgid & 7) < iVar7)) {
          iVar7 = (int)*(char *)((local_444 - 1 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(local_444 - 1 & 7) < iVar7)) {
LAB_00089786:
            uVar8 = (int)__rgid + (uVar1 >> 1);
            iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto joined_r0x00089db6;
          }
        }
      }
      else if ((uVar1 < 0x41) &&
              ((iVar7 = (int)*(char *)(((uint)__rgid >> 3) + 0x20000000), iVar7 == 0 ||
               ((int)((uint)__rgid & 7) < iVar7)))) {
        uVar8 = (int)__rgid + (uVar1 >> 2);
        iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
          iVar7 = (int)*(char *)((local_444 - 1 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(local_444 - 1 & 7) < iVar7)) {
            uVar8 = (int)__rgid + (uVar1 * 3 >> 2);
            iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto LAB_00089786;
          }
        }
      }
      iVar7 = __asan_region_is_poisoned(__rgid,uVar1);
      uVar9 = DAT_0013219c;
      if ((iVar7 != 0) && (uVar8 = FUN_000da72c("getresgid"), uVar9 = DAT_0013219c, uVar8 == 0)) {
        local_444 = uVar8;
        iVar4 = FUN_000da774();
        if (iVar4 != 0) {
          local_438 = auStack_42c;
          local_434 = local_444;
          local_430 = local_444;
          local_2c = local_444;
          local_448 = FUN_000e833c();
          local_434 = local_444;
          local_44c = (uint)DAT_001899b9;
          if (*local_440 != 0) {
            local_444 = FUN_000dbd74();
            if (local_444 == 0) {
              if (local_44c == 0) {
                FUN_000e88fc(&local_438,0x100,local_448,&local_458,0,0,0,0);
              }
            }
            else {
              local_450 = (uint)*(byte *)(local_444 + 0x6d90);
              if (local_450 == 0) {
                local_454 = FUN_000dab68();
                uVar9 = local_444;
                uVar5 = FUN_000dab9c(local_444);
                *(undefined1 *)(uVar9 + 0x6d90) = 1;
                local_444 = uVar9;
                FUN_000e88fc(&local_438,0x100,local_448,&local_458,local_450,local_454,uVar5,
                             local_44c);
                *(char *)(local_444 + 0x6d90) = (char)local_450;
              }
            }
          }
          iVar4 = FUN_000da818(&local_438);
          uVar9 = DAT_0013219c;
          if (iVar4 != 0) goto joined_r0x00089db6;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,&local_458,&local_438,iVar7,1,uVar1,0,0);
        uVar9 = DAT_0013219c;
      }
    }
  }
joined_r0x00089db6:
  uVar1 = uVar9;
  if (__egid != (__gid_t *)0x0) {
    DAT_0013219c = uVar9;
    if (CARRY4((uint)__egid,uVar9)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_44c = FUN_000e833c();
      local_434 = 0;
      local_448 = (uint)DAT_001899b9;
      if (*local_440 != 0) {
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (local_448 == 0) {
            FUN_000e88fc(&local_438,0x100,local_44c,&local_458,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(iVar7 + 0x6d90);
          if (local_444 == 0) {
            local_450 = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar7);
            *(undefined1 *)(iVar7 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_44c,&local_458,local_444,local_450,uVar5,local_448);
            *(char *)(iVar7 + 0x6d90) = (char)local_444;
          }
        }
      }
      FUN_000d7844(__egid,uVar9,&local_438);
    }
    uVar1 = DAT_0013219c;
    if (uVar9 != 0) {
      if (uVar9 < 0x21) {
        iVar7 = (int)*(char *)(((uint)__egid >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)__egid & 7) < iVar7)) {
          uVar8 = (int)__egid + (uVar9 - 1);
          iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
LAB_000897e2:
            uVar8 = (int)__egid + (uVar9 >> 1);
            iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto joined_r0x000898fe;
          }
        }
      }
      else if ((uVar9 < 0x41) &&
              ((iVar7 = (int)*(char *)(((uint)__egid >> 3) + 0x20000000), iVar7 == 0 ||
               ((int)((uint)__egid & 7) < iVar7)))) {
        uVar8 = (int)__egid + (uVar9 >> 2);
        iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
          uVar8 = (int)__egid + (uVar9 - 1);
          iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
            uVar8 = (int)__egid + (uVar9 * 3 >> 2);
            iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto LAB_000897e2;
          }
        }
      }
      iVar7 = __asan_region_is_poisoned(__egid,uVar9);
      uVar1 = DAT_0013219c;
      if ((iVar7 != 0) && (uVar8 = FUN_000da72c("getresgid"), uVar1 = DAT_0013219c, uVar8 == 0)) {
        iVar4 = FUN_000da774();
        if (iVar4 != 0) {
          local_438 = auStack_42c;
          local_434 = uVar8;
          local_430 = uVar8;
          local_2c = uVar8;
          uVar5 = FUN_000e833c();
          local_444 = (uint)DAT_001899b9;
          local_434 = uVar8;
          if (*local_440 != 0) {
            iVar4 = FUN_000dbd74();
            if (iVar4 == 0) {
              if (local_444 == 0) {
                FUN_000e88fc(&local_438,0x100,uVar5,&local_458,0,0,0,0);
              }
            }
            else {
              local_448 = (uint)*(byte *)(iVar4 + 0x6d90);
              if (local_448 == 0) {
                local_44c = FUN_000dab68();
                uVar6 = FUN_000dab9c(iVar4);
                uVar1 = local_448;
                *(undefined1 *)(iVar4 + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,uVar5,&local_458,local_448,local_44c,uVar6,local_444);
                *(char *)(iVar4 + 0x6d90) = (char)uVar1;
              }
            }
          }
          iVar4 = FUN_000da818(&local_438);
          uVar1 = DAT_0013219c;
          if (iVar4 != 0) goto joined_r0x000898fe;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,&local_458,&local_438,iVar7,1,uVar9,0,0);
        uVar1 = DAT_0013219c;
      }
    }
  }
joined_r0x000898fe:
  if (__sgid == (__gid_t *)0x0) {
    DAT_0013219c = uVar1;
    return local_43c;
  }
  DAT_0013219c = uVar1;
  if (CARRY4((uint)__sgid,uVar1)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar2 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (bVar2 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,&local_458,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar7 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar7);
          uVar9 = local_444;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,&local_458,local_444,local_44c,uVar5,bVar2);
          *(char *)(iVar7 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(__sgid,uVar1,&local_438);
  }
  if (uVar1 == 0) {
    return local_43c;
  }
  if (uVar1 < 0x21) {
    iVar7 = (int)*(char *)(((uint)__sgid >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)__sgid & 7))) goto LAB_00089964;
    uVar9 = (int)__sgid + (uVar1 - 1);
    iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar9 & 7))) goto LAB_00089964;
  }
  else {
    if ((0x40 < uVar1) ||
       ((iVar7 = (int)*(char *)(((uint)__sgid >> 3) + 0x20000000), iVar7 != 0 &&
        (iVar7 <= (int)((uint)__sgid & 7))))) goto LAB_00089964;
    uVar9 = (int)__sgid + (uVar1 >> 2);
    iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar9 & 7))) goto LAB_00089964;
    uVar9 = (int)__sgid + (uVar1 - 1);
    iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar9 & 7))) goto LAB_00089964;
    uVar9 = (int)__sgid + (uVar1 * 3 >> 2);
    iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar9 & 7))) goto LAB_00089964;
  }
  uVar9 = (int)__sgid + (uVar1 >> 1);
  iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
  if (iVar7 == 0) {
    return local_43c;
  }
  if ((int)(uVar9 & 7) < iVar7) {
    return local_43c;
  }
LAB_00089964:
  iVar7 = __asan_region_is_poisoned(__sgid,uVar1);
  if ((iVar7 != 0) && (uVar9 = FUN_000da72c("getresgid"), uVar9 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = uVar9;
      local_430 = uVar9;
      local_2c = uVar9;
      uVar5 = FUN_000e833c();
      bVar2 = DAT_001899b9;
      local_434 = uVar9;
      if (*local_440 != 0) {
        iVar4 = FUN_000dbd74();
        if (iVar4 == 0) {
          if (bVar2 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_458,0,0,0,0);
          }
        }
        else {
          local_440 = (int *)(uint)*(byte *)(iVar4 + 0x6d90);
          if (local_440 == (int *)0x0) {
            local_444 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar4);
            piVar3 = local_440;
            *(undefined1 *)(iVar4 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar5,&local_458,local_440,local_444,uVar6,bVar2);
            *(char *)(iVar4 + 0x6d90) = (char)piVar3;
          }
        }
      }
      iVar4 = FUN_000da818(&local_438);
      if (iVar4 != 0) {
        return local_43c;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_458,&local_438,iVar7,1,uVar1,0,0);
  }
  return local_43c;
}
