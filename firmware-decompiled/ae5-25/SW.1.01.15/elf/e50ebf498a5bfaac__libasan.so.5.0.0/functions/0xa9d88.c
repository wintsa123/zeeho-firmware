// 功能：逐字节比较两段内存。
// 名称：memcmp
// 地址：0xa9d88
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int memcmp(void *__s1,void *__s2,size_t __n)

{
  char cVar1;
  undefined1 *puVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  size_t sVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  byte bVar13;
  uint local_460;
  undefined4 local_45c;
  uint local_458;
  uint local_454;
  uint local_450;
  uint local_44c;
  undefined1 **local_448;
  uint local_444;
  undefined1 *local_440;
  void *local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015e9ec == 0) {
    iVar6 = FUN_000e29c0();
    return iVar6;
  }
  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000a9daa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar6 = (*DAT_0015b4e4)();
    return iVar6;
  }
  local_440 = &DAT_001899a8;
  local_43c = __s2;
  if (DAT_00189a39 == '\0') goto LAB_000a92e6;
  if (DAT_00189a3a == '\0') {
    if (__n == 0) {
      bVar11 = 0;
      bVar13 = 0;
      goto LAB_000a93f0;
    }
    pbVar7 = (byte *)((int)__s1 + -1);
    pbVar8 = (byte *)((int)__s2 + -1);
    sVar9 = 0;
    do {
      pbVar7 = pbVar7 + 1;
      bVar11 = *pbVar7;
      pbVar8 = pbVar8 + 1;
      bVar13 = *pbVar8;
      if (bVar11 != bVar13) {
        goto LAB_000a933a;
      }
      sVar9 = sVar9 + 1;
    } while (__n != sVar9);
    sVar9 = __n;
LAB_000a933a:
    local_444 = sVar9 + 1;
    if (__n <= sVar9 + 1) {
      local_444 = __n;
    }
    local_44c = (int)__s1 + local_444;
    if (CARRY4((uint)__s1,local_444)) {
      local_448 = &local_438;
      local_438 = auStack_42c;
      local_434 = 0;
      local_430 = 0;
      local_2c = 0;
      local_45c = FUN_000e833c();
      local_434 = 0;
      local_458 = (uint)(byte)local_440[0x11];
      if (DAT_0015e9ec != 0) {
        local_450 = FUN_000dbd74();
        if (local_450 == 0) {
          if (local_458 == 0) {
            FUN_000e88fc(local_448,0x100,local_45c,&local_460,0,0,0,0);
          }
        }
        else {
          local_454 = (uint)*(byte *)(local_450 + 0x6d90);
          if (local_454 == 0) {
            local_460 = FUN_000dab68();
            uVar12 = local_450;
            uVar5 = FUN_000dab9c(local_450);
            *(undefined1 *)(uVar12 + 0x6d90) = 1;
            local_450 = uVar12;
            FUN_000e88fc(local_448,0x100,local_45c,&local_460,local_454,local_460,uVar5,local_458);
            *(char *)(local_450 + 0x6d90) = (char)local_454;
          }
        }
      }
      FUN_000d7844(__s1,local_444,local_448);
    }
    if (local_444 == 0) goto LAB_000a93f0;
    if (local_444 < 0x21) {
      iVar6 = (int)*(char *)(((uint)__s1 >> 3) + 0x20000000);
      if ((iVar6 != 0) && (iVar6 <= (int)((uint)__s1 & 7))) goto LAB_000a95f0;
      iVar6 = (int)*(char *)((local_44c - 1 >> 3) + 0x20000000);
      if ((iVar6 != 0) && (iVar6 <= (int)(local_44c - 1 & 7))) goto LAB_000a95f0;
LAB_000a937c:
      uVar12 = (int)__s1 + (local_444 >> 1);
      iVar6 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
      if ((iVar6 != 0) && (iVar6 <= (int)(uVar12 & 7))) goto LAB_000a95f0;
    }
    else {
      if ((local_444 < 0x41) &&
         ((iVar6 = (int)*(char *)(((uint)__s1 >> 3) + 0x20000000), iVar6 == 0 ||
          ((int)((uint)__s1 & 7) < iVar6)))) {
        uVar12 = (int)__s1 + (local_444 >> 2);
        iVar6 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(uVar12 & 7) < iVar6)) {
          iVar6 = (int)*(char *)((local_44c - 1 >> 3) + 0x20000000);
          if ((iVar6 == 0) || ((int)(local_44c - 1 & 7) < iVar6)) {
            uVar12 = (int)__s1 + (local_444 * 3 >> 2);
            iVar6 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)(uVar12 & 7) < iVar6)) goto LAB_000a937c;
          }
        }
      }
LAB_000a95f0:
      local_44c = __asan_region_is_poisoned(__s1,local_444);
      if ((local_44c != 0) && (uVar12 = FUN_000da72c("memcmp"), uVar12 == 0)) {
        local_448 = (undefined1 **)uVar12;
        iVar6 = FUN_000da774();
        if (iVar6 == 0) {
          local_448 = &local_438;
        }
        else {
          local_2c = (uint)local_448;
          local_434 = (uint)local_448;
          local_430 = (uint)local_448;
          local_438 = auStack_42c;
          local_450 = (uint)local_448;
          local_448 = &local_438;
          local_458 = FUN_000e833c();
          local_434 = local_450;
          local_454 = (uint)(byte)local_440[0x11];
          uVar12 = local_458;
          if (DAT_0015e9ec != 0) {
            local_450 = FUN_000dbd74();
            if (local_450 == 0) {
              uVar12 = local_458;
              if (local_454 == 0) {
                FUN_000e88fc(local_448,0x100,local_458,&local_460,0,0,0,0);
                uVar12 = local_458;
              }
            }
            else {
              uVar12 = (uint)*(byte *)(local_450 + 0x6d90);
              if (uVar12 == 0) {
                local_460 = local_458;
                local_458 = uVar12;
                local_45c = FUN_000dab68();
                uVar12 = local_450;
                uVar5 = FUN_000dab9c(local_450);
                *(undefined1 *)(uVar12 + 0x6d90) = 1;
                local_450 = uVar12;
                FUN_000e88fc(local_448,0x100,local_460,&local_460,local_458,local_45c,uVar5,
                             local_454);
                *(char *)(local_450 + 0x6d90) = (char)local_458;
                uVar12 = local_458;
              }
            }
          }
          local_458 = uVar12;
          iVar6 = FUN_000da818(local_448);
          if (iVar6 != 0) goto LAB_000a9398;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,&local_460,local_448,local_44c,0,local_444,0,0);
      }
    }
LAB_000a9398:
    local_44c = local_444 + (int)local_43c;
    if (CARRY4(local_444,(uint)local_43c)) {
      local_448 = &local_438;
      local_438 = auStack_42c;
      local_434 = 0;
      local_430 = 0;
      local_2c = 0;
      local_45c = FUN_000e833c();
      local_434 = 0;
      local_458 = (uint)(byte)local_440[0x11];
      if (DAT_0015e9ec != 0) {
        local_450 = FUN_000dbd74();
        if (local_450 == 0) {
          if (local_458 == 0) {
            FUN_000e88fc(local_448,0x100,local_45c,&local_460,0,0,0,0);
          }
        }
        else {
          local_454 = (uint)*(byte *)(local_450 + 0x6d90);
          if (local_454 == 0) {
            local_460 = FUN_000dab68();
            uVar12 = local_450;
            uVar5 = FUN_000dab9c(local_450);
            *(undefined1 *)(uVar12 + 0x6d90) = 1;
            local_450 = uVar12;
            FUN_000e88fc(local_448,0x100,local_45c,&local_460,local_454,local_460,uVar5,local_458);
            *(char *)(local_450 + 0x6d90) = (char)local_454;
          }
        }
      }
      FUN_000d7844(local_43c,local_444,local_448);
    }
    if (local_444 < 0x21) {
      iVar6 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
      if ((iVar6 == 0) || ((int)((uint)local_43c & 7) < iVar6)) {
        iVar6 = (int)*(char *)((local_44c - 1 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(local_44c - 1 & 7) < iVar6)) {
LAB_000a93d2:
          uVar12 = (int)local_43c + (local_444 >> 1);
          iVar6 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
          if ((iVar6 == 0) || ((int)(uVar12 & 7) < iVar6)) goto LAB_000a93f0;
        }
      }
    }
    else if ((local_444 < 0x41) &&
            ((iVar6 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar6 == 0 ||
             ((int)((uint)local_43c & 7) < iVar6)))) {
      uVar12 = (int)local_43c + (local_444 >> 2);
      iVar6 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
      if ((iVar6 == 0) || ((int)(uVar12 & 7) < iVar6)) {
        iVar6 = (int)*(char *)((local_44c - 1 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(local_44c - 1 & 7) < iVar6)) {
          uVar12 = (int)local_43c + (local_444 * 3 >> 2);
          iVar6 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
          if ((iVar6 == 0) || ((int)(uVar12 & 7) < iVar6)) goto LAB_000a93d2;
        }
      }
    }
    local_44c = __asan_region_is_poisoned(local_43c,local_444);
    if ((local_44c != 0) && (uVar12 = FUN_000da72c("memcmp"), uVar12 == 0)) {
      local_448 = (undefined1 **)uVar12;
      iVar6 = FUN_000da774();
      if (iVar6 == 0) {
        local_448 = &local_438;
      }
      else {
        local_2c = (uint)local_448;
        local_434 = (uint)local_448;
        local_430 = (uint)local_448;
        local_438 = auStack_42c;
        local_450 = (uint)local_448;
        local_448 = &local_438;
        uVar12 = FUN_000e833c();
        local_434 = local_450;
        cVar1 = local_440[0x11];
        local_450 = uVar12;
        if (DAT_0015e9ec != 0) {
          iVar6 = FUN_000dbd74();
          if (iVar6 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(local_448,0x100,local_450,&local_460,0,0,0,0);
            }
          }
          else {
            local_440 = (undefined1 *)(uint)*(byte *)(iVar6 + 0x6d90);
            if (local_440 == (undefined1 *)0x0) {
              local_454 = local_450;
              local_450 = FUN_000dab68();
              uVar5 = FUN_000dab9c(iVar6);
              puVar2 = local_440;
              *(undefined1 *)(iVar6 + 0x6d90) = 1;
              FUN_000e88fc(local_448,0x100,local_454,&local_460,local_440,local_450,uVar5,cVar1);
              *(char *)(iVar6 + 0x6d90) = (char)puVar2;
            }
          }
        }
        iVar6 = FUN_000da818(local_448);
        if (iVar6 != 0) goto LAB_000a93f0;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_460,local_448,local_44c,0,local_444,0,0);
    }
LAB_000a93f0:
    if (bVar13 == bVar11) {
      iVar6 = 0;
    }
    else if (bVar11 < bVar13) {
      iVar6 = -1;
    }
    else {
      iVar6 = 1;
    }
    __sanitizer_weak_hook_memcmp();
    return iVar6;
  }
  if (CARRY4((uint)__s1,__n)) {
    local_448 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_440[0x11];
    if (DAT_0015e9ec != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_448,0x100,local_44c,&local_460,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar6 + 0x6d90);
        if (local_444 == 0) {
          local_450 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar6);
          uVar12 = local_444;
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(local_448,0x100,local_44c,&local_460,local_444,local_450,uVar5,cVar1);
          *(char *)(iVar6 + 0x6d90) = (char)uVar12;
        }
      }
    }
    FUN_000d7844(__s1,__n,local_448);
  }
  if (__n == 0) goto LAB_000a92e6;
  if (__n < 0x21) {
    iVar6 = (int)*(char *)(((uint)__s1 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)__s1 & 7))) goto LAB_000a9480;
    uVar12 = (int)__s1 + (__n - 1);
    iVar6 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar12 & 7))) goto LAB_000a9480;
LAB_000a922e:
    uVar12 = (int)__s1 + (__n >> 1);
    iVar6 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar12 & 7))) goto LAB_000a9480;
  }
  else {
    if ((__n < 0x41) &&
       ((iVar6 = (int)*(char *)(((uint)__s1 >> 3) + 0x20000000), iVar6 == 0 ||
        ((int)((uint)__s1 & 7) < iVar6)))) {
      uVar12 = (int)__s1 + (__n >> 2);
      iVar6 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
      if ((iVar6 == 0) || ((int)(uVar12 & 7) < iVar6)) {
        uVar12 = (int)__s1 + (__n - 1);
        iVar6 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(uVar12 & 7) < iVar6)) {
          uVar12 = (int)__s1 + (__n * 3 >> 2);
          iVar6 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
          if ((iVar6 == 0) || ((int)(uVar12 & 7) < iVar6)) goto LAB_000a922e;
        }
      }
    }
LAB_000a9480:
    iVar6 = __asan_region_is_poisoned(__s1,__n);
    if ((iVar6 != 0) && (uVar12 = FUN_000da72c("memcmp"), uVar12 == 0)) {
      iVar4 = FUN_000da774();
      if (iVar4 == 0) {
        local_448 = &local_438;
      }
      else {
        local_448 = &local_438;
        local_438 = auStack_42c;
        local_434 = uVar12;
        local_430 = uVar12;
        local_2c = uVar12;
        local_444 = FUN_000e833c();
        cVar1 = local_440[0x11];
        uVar10 = local_444;
        local_434 = uVar12;
        if (DAT_0015e9ec != 0) {
          iVar4 = FUN_000dbd74();
          if (iVar4 == 0) {
            uVar10 = local_444;
            if (cVar1 == '\0') {
              FUN_000e88fc(local_448,0x100,local_444,&local_460,0,0,0,0);
              uVar10 = local_444;
            }
          }
          else {
            uVar10 = (uint)*(byte *)(iVar4 + 0x6d90);
            if (uVar10 == 0) {
              local_450 = local_444;
              local_444 = uVar10;
              local_44c = FUN_000dab68();
              uVar5 = FUN_000dab9c(iVar4);
              uVar12 = local_444;
              *(undefined1 *)(iVar4 + 0x6d90) = 1;
              FUN_000e88fc(local_448,0x100,local_450,&local_460,local_444,local_44c,uVar5,cVar1);
              *(char *)(iVar4 + 0x6d90) = (char)uVar12;
              uVar10 = local_444;
            }
          }
        }
        local_444 = uVar10;
        iVar4 = FUN_000da818(local_448);
        if (iVar4 != 0) goto LAB_000a9242;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_460,local_448,iVar6,0,__n,0,0);
    }
  }
LAB_000a9242:
  pvVar3 = local_43c;
  if (CARRY4(__n,(uint)local_43c)) {
    local_448 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_444 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_440[0x11];
    if (DAT_0015e9ec != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_448,0x100,local_444,&local_460,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(iVar6 + 0x6d90);
        if (local_44c == 0) {
          local_450 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar6);
          uVar12 = local_44c;
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(local_448,0x100,local_444,&local_460,local_44c,local_450,uVar5,cVar1);
          *(char *)(iVar6 + 0x6d90) = (char)uVar12;
        }
      }
    }
    FUN_000d7844(local_43c,__n,local_448);
  }
  if (__n < 0x21) {
    iVar6 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)((uint)local_43c & 7) < iVar6)) {
      uVar12 = (int)pvVar3 + (__n - 1);
      iVar6 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
      if ((iVar6 == 0) || ((int)(uVar12 & 7) < iVar6)) {
LAB_000a92d0:
        uVar12 = (int)local_43c + (__n >> 1);
        iVar6 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(uVar12 & 7) < iVar6)) goto LAB_000a92e6;
      }
    }
  }
  else if ((__n < 0x41) &&
          ((iVar6 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar6 == 0 ||
           ((int)((uint)local_43c & 7) < iVar6)))) {
    uVar12 = (int)local_43c + (__n >> 2);
    iVar6 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)(uVar12 & 7) < iVar6)) {
      uVar12 = (int)pvVar3 + (__n - 1);
      iVar6 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
      if ((iVar6 == 0) || ((int)(uVar12 & 7) < iVar6)) {
        uVar12 = (int)local_43c + (__n * 3 >> 2);
        iVar6 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(uVar12 & 7) < iVar6)) goto LAB_000a92d0;
      }
    }
  }
  iVar6 = __asan_region_is_poisoned(local_43c,__n);
  if ((iVar6 != 0) && (uVar12 = FUN_000da72c("memcmp"), uVar12 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 == 0) {
      local_448 = &local_438;
    }
    else {
      local_448 = &local_438;
      local_438 = auStack_42c;
      local_434 = uVar12;
      local_430 = uVar12;
      local_2c = uVar12;
      local_444 = FUN_000e833c();
      cVar1 = local_440[0x11];
      local_434 = uVar12;
      if (DAT_0015e9ec != 0) {
        iVar4 = FUN_000dbd74();
        if (iVar4 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(local_448,0x100,local_444,&local_460,0,0,0,0);
          }
        }
        else if (*(char *)(iVar4 + 0x6d90) == '\0') {
          local_440 = (undefined1 *)FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar4);
          *(undefined1 *)(iVar4 + 0x6d90) = 1;
          FUN_000e88fc(local_448,0x100,local_444,&local_460,0,local_440,uVar5,cVar1);
          *(undefined1 *)(iVar4 + 0x6d90) = 0;
        }
      }
      iVar4 = FUN_000da818(local_448);
      if (iVar4 != 0) goto LAB_000a92e6;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_460,local_448,iVar6,0,__n,0,0);
  }
LAB_000a92e6:
  iVar6 = (*DAT_0015b4e4)(__s1,local_43c,__n);
  __sanitizer_weak_hook_memcmp();
  return iVar6;
}
