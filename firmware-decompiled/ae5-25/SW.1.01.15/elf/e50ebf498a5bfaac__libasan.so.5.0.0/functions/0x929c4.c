// 功能：实现 lgetxattr：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "lgetxattr"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：lgetxattr
// 地址：0x929c4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

ssize_t lgetxattr(char *__path,char *__name,void *__value,size_t __size)

{
  byte bVar1;
  uint uVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ssize_t sVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 local_458;
  uint local_454;
  uint local_450;
  uint local_44c;
  uint local_448;
  undefined1 **local_444;
  int *local_440;
  size_t local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000929de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar8 = (*DAT_0015b43c)();
    return sVar8;
  }
  local_440 = &DAT_0015e9ec;
  local_43c = __size;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__path != (char *)0x0) {
    iVar4 = (*DAT_0015b100)(__path);
    uVar11 = iVar4 + 1;
    if (CARRY4((uint)__path,uVar11)) {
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
            uVar6 = FUN_000dab9c(local_448);
            uVar9 = local_44c;
            *(undefined1 *)(uVar2 + 0x6d90) = 1;
            local_448 = uVar2;
            FUN_000e88fc(local_444,0x100,local_454,&local_458,local_44c,local_458,uVar6,local_450);
            *(char *)(local_448 + 0x6d90) = (char)uVar9;
          }
        }
      }
      FUN_000d7844(__path,uVar11,local_444);
    }
    if (uVar11 != 0) {
      if (uVar11 < 0x21) {
        iVar10 = (int)*(char *)(((uint)__path >> 3) + 0x20000000);
        if ((iVar10 == 0) || ((int)((uint)__path & 7) < iVar10)) {
          iVar10 = (int)*(char *)(((uint)(__path + iVar4) >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)((uint)(__path + iVar4) & 7) < iVar10)) {
LAB_00092182:
            iVar4 = (int)*(char *)(((uint)(__path + (uVar11 >> 1)) >> 3) + 0x20000000);
            if ((iVar4 == 0) || ((int)((uint)(__path + (uVar11 >> 1)) & 7) < iVar4))
            goto LAB_0009219c;
          }
        }
      }
      else if ((uVar11 < 0x41) &&
              ((iVar10 = (int)*(char *)(((uint)__path >> 3) + 0x20000000), iVar10 == 0 ||
               ((int)((uint)__path & 7) < iVar10)))) {
        iVar10 = (int)*(char *)(((uint)(__path + (uVar11 >> 2)) >> 3) + 0x20000000);
        if ((iVar10 == 0) || ((int)((uint)(__path + (uVar11 >> 2)) & 7) < iVar10)) {
          iVar10 = (int)*(char *)(((uint)(__path + iVar4) >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)((uint)(__path + iVar4) & 7) < iVar10)) {
            iVar4 = (int)*(char *)(((uint)(__path + (uVar11 * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar4 == 0) || ((int)((uint)(__path + (uVar11 * 3 >> 2)) & 7) < iVar4))
            goto LAB_00092182;
          }
        }
      }
      iVar4 = __asan_region_is_poisoned(__path,uVar11);
      if ((iVar4 != 0) && (iVar10 = FUN_000da72c("lgetxattr"), iVar10 == 0)) {
        local_444 = (undefined1 **)iVar10;
        iVar10 = FUN_000da774();
        if (iVar10 == 0) {
          local_444 = &local_438;
        }
        else {
          local_438 = auStack_42c;
          local_2c = (int)local_444;
          local_434 = (int)local_444;
          local_430 = (int)local_444;
          local_448 = (uint)local_444;
          local_444 = &local_438;
          local_44c = FUN_000e833c();
          local_434 = local_448;
          local_448 = (uint)DAT_001899b9;
          if (*local_440 != 0) {
            local_450 = FUN_000dbd74();
            if (local_450 == 0) {
              if (local_448 == 0) {
                FUN_000e88fc(local_444,0x100,local_44c,&local_458,0,0,0,0);
              }
            }
            else {
              local_454 = (uint)*(byte *)(local_450 + 0x6d90);
              if (local_454 == 0) {
                local_458 = FUN_000dab68();
                uVar9 = local_450;
                uVar6 = FUN_000dab9c(local_450);
                *(undefined1 *)(uVar9 + 0x6d90) = 1;
                local_450 = uVar9;
                FUN_000e88fc(local_444,0x100,local_44c,&local_458,local_454,local_458,uVar6,
                             local_448);
                *(char *)(local_450 + 0x6d90) = (char)local_454;
              }
            }
          }
          iVar10 = FUN_000da818(local_444);
          if (iVar10 != 0) goto LAB_0009219c;
        }
        uVar6 = FUN_000e833c();
        FUN_000d7bcc(uVar6,&local_458,local_444,iVar4,0,uVar11,0,0);
      }
    }
  }
LAB_0009219c:
  if (__name != (char *)0x0) {
    iVar4 = (*DAT_0015b100)(__name);
    uVar11 = iVar4 + 1;
    if (CARRY4((uint)__name,uVar11)) {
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
            uVar9 = local_448;
            uVar6 = FUN_000dab9c(local_448);
            *(undefined1 *)(uVar9 + 0x6d90) = 1;
            local_448 = uVar9;
            FUN_000e88fc(local_444,0x100,local_454,&local_458,local_44c,local_458,uVar6,local_450);
            *(char *)(local_448 + 0x6d90) = (char)local_44c;
          }
        }
      }
      FUN_000d7844(__name,uVar11,local_444);
    }
    if (uVar11 != 0) {
      if (uVar11 < 0x21) {
        iVar10 = (int)*(char *)(((uint)__name >> 3) + 0x20000000);
        if ((iVar10 == 0) || ((int)((uint)__name & 7) < iVar10)) {
          iVar10 = (int)*(char *)(((uint)(__name + iVar4) >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)((uint)(__name + iVar4) & 7) < iVar10)) {
LAB_000921f2:
            iVar4 = (int)*(char *)(((uint)(__name + (uVar11 >> 1)) >> 3) + 0x20000000);
            if ((iVar4 == 0) || ((int)((uint)(__name + (uVar11 >> 1)) & 7) < iVar4))
            goto LAB_0009220c;
          }
        }
      }
      else if ((uVar11 < 0x41) &&
              ((iVar10 = (int)*(char *)(((uint)__name >> 3) + 0x20000000), iVar10 == 0 ||
               ((int)((uint)__name & 7) < iVar10)))) {
        iVar10 = (int)*(char *)(((uint)(__name + (uVar11 >> 2)) >> 3) + 0x20000000);
        if ((iVar10 == 0) || ((int)((uint)(__name + (uVar11 >> 2)) & 7) < iVar10)) {
          iVar10 = (int)*(char *)(((uint)(__name + iVar4) >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)((uint)(__name + iVar4) & 7) < iVar10)) {
            iVar4 = (int)*(char *)(((uint)(__name + (uVar11 * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar4 == 0) || ((int)((uint)(__name + (uVar11 * 3 >> 2)) & 7) < iVar4))
            goto LAB_000921f2;
          }
        }
      }
      iVar4 = __asan_region_is_poisoned(__name,uVar11);
      if ((iVar4 != 0) && (iVar10 = FUN_000da72c("lgetxattr"), iVar10 == 0)) {
        local_444 = (undefined1 **)iVar10;
        iVar10 = FUN_000da774();
        if (iVar10 == 0) {
          local_444 = &local_438;
        }
        else {
          local_438 = auStack_42c;
          local_2c = (int)local_444;
          local_434 = (int)local_444;
          local_430 = (int)local_444;
          local_448 = (uint)local_444;
          local_444 = &local_438;
          local_44c = FUN_000e833c();
          local_434 = local_448;
          local_448 = (uint)DAT_001899b9;
          if (*local_440 != 0) {
            local_450 = FUN_000dbd74();
            if (local_450 == 0) {
              if (local_448 == 0) {
                FUN_000e88fc(local_444,0x100,local_44c,&local_458,0,0,0,0);
              }
            }
            else {
              local_454 = (uint)*(byte *)(local_450 + 0x6d90);
              if (local_454 == 0) {
                local_458 = FUN_000dab68();
                uVar9 = local_450;
                uVar6 = FUN_000dab9c(local_450);
                *(undefined1 *)(uVar9 + 0x6d90) = 1;
                local_450 = uVar9;
                FUN_000e88fc(local_444,0x100,local_44c,&local_458,local_454,local_458,uVar6,
                             local_448);
                *(char *)(local_450 + 0x6d90) = (char)local_454;
              }
            }
          }
          iVar10 = FUN_000da818(local_444);
          if (iVar10 != 0) goto LAB_0009220c;
        }
        uVar6 = FUN_000e833c();
        FUN_000d7bcc(uVar6,&local_458,local_444,iVar4,0,uVar11,0,0);
      }
    }
  }
LAB_0009220c:
  sVar3 = local_43c;
  uVar11 = (*DAT_0015b43c)(__path,__name,__value,local_43c);
  if ((int)uVar11 < 1 || (__value == (void *)0x0 || sVar3 == 0)) {
    return uVar11;
  }
  local_43c = (int)__value + uVar11;
  if (CARRY4((uint)__value,uVar11)) {
    local_444 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(local_444,0x100,local_448,&local_458,0,0,0,0);
        }
      }
      else if (*(char *)(iVar4 + 0x6d90) == '\0') {
        local_44c = FUN_000dab68();
        uVar6 = FUN_000dab9c(iVar4);
        *(undefined1 *)(iVar4 + 0x6d90) = 1;
        FUN_000e88fc(local_444,0x100,local_448,&local_458,0,local_44c,uVar6,bVar1);
        *(undefined1 *)(iVar4 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(__value,uVar11,local_444);
  }
  if ((int)uVar11 < 0x21) {
    iVar4 = (int)*(char *)(((uint)__value >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)((uint)__value & 7))) goto LAB_00092292;
    iVar4 = (int)*(char *)((local_43c - 1 >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)(local_43c - 1 & 7))) goto LAB_00092292;
  }
  else {
    if ((0x40 < (int)uVar11) ||
       ((iVar4 = (int)*(char *)(((uint)__value >> 3) + 0x20000000), iVar4 != 0 &&
        (iVar4 <= (int)((uint)__value & 7))))) goto LAB_00092292;
    uVar9 = (int)__value + (uVar11 >> 2);
    iVar4 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)(uVar9 & 7))) goto LAB_00092292;
    iVar4 = (int)*(char *)((local_43c - 1 >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)(local_43c - 1 & 7))) goto LAB_00092292;
    uVar9 = (int)__value + (uVar11 * 3 >> 2);
    iVar4 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)(uVar9 & 7))) goto LAB_00092292;
  }
  uVar9 = (int)__value + (uVar11 >> 1);
  iVar4 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
  if (iVar4 == 0) {
    return uVar11;
  }
  if ((int)(uVar9 & 7) < iVar4) {
    return uVar11;
  }
LAB_00092292:
  iVar4 = __asan_region_is_poisoned(__value,uVar11);
  if ((iVar4 != 0) && (iVar10 = FUN_000da72c("lgetxattr"), iVar10 == 0)) {
    iVar5 = FUN_000da774();
    if (iVar5 == 0) {
      local_444 = &local_438;
    }
    else {
      local_444 = &local_438;
      local_438 = auStack_42c;
      local_434 = iVar10;
      local_430 = iVar10;
      local_2c = iVar10;
      uVar6 = FUN_000e833c();
      iVar10 = *local_440;
      local_444[1] = (undefined1 *)0x0;
      bVar1 = DAT_001899b9;
      if (iVar10 != 0) {
        iVar10 = FUN_000dbd74();
        if (iVar10 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(local_444,0x100,uVar6,&local_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar10 + 0x6d90) == '\0') {
          local_43c = FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar10);
          *(undefined1 *)(iVar10 + 0x6d90) = 1;
          FUN_000e88fc(local_444,0x100,uVar6,&local_458,0,local_43c,uVar7,bVar1);
          *(undefined1 *)(iVar10 + 0x6d90) = 0;
        }
      }
      iVar10 = FUN_000da818(local_444);
      if (iVar10 != 0) {
        return uVar11;
      }
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,&local_458,local_444,iVar4,1,uVar11,0,0);
  }
  return uVar11;
}
