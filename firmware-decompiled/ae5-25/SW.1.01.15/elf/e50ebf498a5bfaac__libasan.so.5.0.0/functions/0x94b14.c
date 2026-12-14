// 功能：实现 strncpy：处理相关业务逻辑；调用 FUN_000ed6e4、FUN_000d9ddc、FUN_000e2d74、FUN_000e833c、FUN_000dbd74，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：strncpy
// 地址：0x94b14
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * strncpy(char *__dest,char *__src,size_t __n)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined1 auStack_458 [4];
  undefined4 local_454;
  uint local_450;
  uint local_44c;
  uint local_448;
  uint local_444;
  int *local_440;
  char *local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  local_43c = __dest;
  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_interceptors.cc"
                 ,0x1d7,"((!asan_init_is_running)) != (0)",DAT_0015ea00,0,0);
  }
  local_440 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (DAT_0015ae5d == '\0') goto LAB_00094b58;
  if (DAT_0015b220 == (code *)0x0) {
    iVar4 = FUN_000e2d74(__src,__n);
  }
  else {
    iVar4 = (*DAT_0015b220)();
  }
  uVar6 = iVar4 + 1U;
  if (__n <= iVar4 + 1U) {
    uVar6 = __n;
  }
  if ((__src < local_43c + uVar6) && (local_43c < __src + uVar6)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_444 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_444,auStack_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)*(byte *)(iVar4 + 0x6d90);
        if (local_448 == 0) {
          local_44c = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar4);
          uVar8 = local_448;
          *(undefined1 *)(iVar4 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,auStack_458,local_448,local_44c,uVar5,bVar1);
          *(char *)(iVar4 + 0x6d90) = (char)uVar8;
        }
      }
    }
    iVar4 = FUN_000da72c("strncpy");
    if ((iVar4 == 0) &&
       ((iVar4 = FUN_000da774(), iVar4 == 0 || (iVar4 = FUN_000da818(&local_438), iVar4 == 0)))) {
      FUN_000d7730("strncpy",local_43c,uVar6,__src,uVar6,&local_438);
    }
  }
  if (CARRY4((uint)__src,uVar6)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_450 = FUN_000e833c();
    local_434 = 0;
    local_44c = (uint)DAT_001899b9;
    if (*local_440 != 0) {
      local_444 = FUN_000dbd74();
      if (local_444 == 0) {
        if (local_44c == 0) {
          FUN_000e88fc(&local_438,0x100,local_450,auStack_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)*(byte *)(local_444 + 0x6d90);
        if (local_448 == 0) {
          local_454 = FUN_000dab68();
          uVar2 = local_444;
          uVar5 = FUN_000dab9c(local_444);
          uVar8 = local_448;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_444 = uVar2;
          FUN_000e88fc(&local_438,0x100,local_450,auStack_458,local_448,local_454,uVar5,local_44c);
          *(char *)(local_444 + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(__src,uVar6,&local_438);
  }
  if (uVar6 != 0) {
    if (uVar6 < 0x21) {
      iVar4 = (int)*(char *)(((uint)__src >> 3) + 0x20000000);
      if ((iVar4 == 0) || ((int)((uint)__src & 7) < iVar4)) {
        iVar4 = (int)*(char *)(((uint)(__src + (uVar6 - 1)) >> 3) + 0x20000000);
        if ((iVar4 == 0) || ((int)((uint)(__src + (uVar6 - 1)) & 7) < iVar4)) {
LAB_00094c76:
          iVar4 = (int)*(char *)(((uint)(__src + (uVar6 >> 1)) >> 3) + 0x20000000);
          if ((iVar4 == 0) || ((int)((uint)(__src + (uVar6 >> 1)) & 7) < iVar4)) goto LAB_00094c8a;
        }
      }
    }
    else if ((uVar6 < 0x41) &&
            ((iVar4 = (int)*(char *)(((uint)__src >> 3) + 0x20000000), iVar4 == 0 ||
             ((int)((uint)__src & 7) < iVar4)))) {
      iVar4 = (int)*(char *)(((uint)(__src + (uVar6 >> 2)) >> 3) + 0x20000000);
      if ((iVar4 == 0) || ((int)((uint)(__src + (uVar6 >> 2)) & 7) < iVar4)) {
        iVar4 = (int)*(char *)(((uint)(__src + (uVar6 - 1)) >> 3) + 0x20000000);
        if ((iVar4 == 0) || ((int)((uint)(__src + (uVar6 - 1)) & 7) < iVar4)) {
          iVar4 = (int)*(char *)(((uint)(__src + (uVar6 * 3 >> 2)) >> 3) + 0x20000000);
          if ((iVar4 == 0) || ((int)((uint)(__src + (uVar6 * 3 >> 2)) & 7) < iVar4))
          goto LAB_00094c76;
        }
      }
    }
    iVar4 = __asan_region_is_poisoned(__src,uVar6);
    if ((iVar4 != 0) && (uVar8 = FUN_000da72c("strncpy"), uVar8 == 0)) {
      local_444 = uVar8;
      iVar7 = FUN_000da774();
      if (iVar7 != 0) {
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
              FUN_000e88fc(&local_438,0x100,local_448,auStack_458,0,0,0,0);
            }
          }
          else {
            local_450 = (uint)*(byte *)(local_444 + 0x6d90);
            if (local_450 == 0) {
              local_454 = FUN_000dab68();
              uVar8 = local_444;
              uVar5 = FUN_000dab9c(local_444);
              *(undefined1 *)(uVar8 + 0x6d90) = 1;
              local_444 = uVar8;
              FUN_000e88fc(&local_438,0x100,local_448,auStack_458,local_450,local_454,uVar5,
                           local_44c);
              *(char *)(local_444 + 0x6d90) = (char)local_450;
            }
          }
        }
        iVar7 = FUN_000da818(&local_438);
        if (iVar7 != 0) goto LAB_00094c8a;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,auStack_458,&local_438,iVar4,0,uVar6,0,0);
    }
  }
LAB_00094c8a:
  pcVar3 = local_43c;
  if (CARRY4(__n,(uint)local_43c)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_458,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar4 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar4);
          uVar6 = local_444;
          *(undefined1 *)(iVar4 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_458,local_444,local_44c,uVar5,bVar1);
          *(char *)(iVar4 + 0x6d90) = (char)uVar6;
        }
      }
    }
    FUN_000d7844(local_43c,__n,&local_438);
  }
  if (__n == 0) goto LAB_00094b58;
  if (__n < 0x21) {
    iVar4 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar4 == 0) || ((int)((uint)local_43c & 7) < iVar4)) {
      pcVar3 = pcVar3 + (__n - 1);
      iVar4 = (int)*(char *)(((uint)pcVar3 >> 3) + 0x20000000);
      if ((iVar4 == 0) || ((int)((uint)pcVar3 & 7) < iVar4)) {
LAB_00094cc6:
        iVar4 = (int)*(char *)(((uint)(local_43c + (__n >> 1)) >> 3) + 0x20000000);
        if ((iVar4 == 0) || ((int)((uint)(local_43c + (__n >> 1)) & 7) < iVar4)) goto LAB_00094b58;
      }
    }
  }
  else if ((__n < 0x41) &&
          ((iVar4 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar4 == 0 ||
           ((int)((uint)local_43c & 7) < iVar4)))) {
    iVar4 = (int)*(char *)(((uint)(local_43c + (__n >> 2)) >> 3) + 0x20000000);
    if ((iVar4 == 0) || ((int)((uint)(local_43c + (__n >> 2)) & 7) < iVar4)) {
      pcVar3 = pcVar3 + (__n - 1);
      iVar4 = (int)*(char *)(((uint)pcVar3 >> 3) + 0x20000000);
      if ((iVar4 == 0) || ((int)((uint)pcVar3 & 7) < iVar4)) {
        iVar4 = (int)*(char *)(((uint)(local_43c + (__n * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar4 == 0) || ((int)((uint)(local_43c + (__n * 3 >> 2)) & 7) < iVar4))
        goto LAB_00094cc6;
      }
    }
  }
  iVar4 = __asan_region_is_poisoned(local_43c,__n);
  if ((iVar4 != 0) && (uVar6 = FUN_000da72c("strncpy"), uVar6 == 0)) {
    iVar7 = FUN_000da774();
    if (iVar7 != 0) {
      local_438 = auStack_42c;
      local_434 = uVar6;
      local_430 = uVar6;
      local_2c = uVar6;
      piVar9 = (int *)FUN_000e833c();
      bVar1 = DAT_001899b9;
      iVar7 = *local_440;
      local_440 = piVar9;
      local_434 = uVar6;
      if (iVar7 != 0) {
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_440,auStack_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar7 + 0x6d90) == '\0') {
          local_444 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar7);
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_440,auStack_458,0,local_444,uVar5,bVar1);
          *(undefined1 *)(iVar7 + 0x6d90) = 0;
        }
      }
      iVar7 = FUN_000da818(&local_438);
      if (iVar7 != 0) goto LAB_00094b58;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,auStack_458,&local_438,iVar4,1,__n,0,0);
  }
LAB_00094b58:
  pcVar3 = (char *)(*DAT_0015b44c)(local_43c,__src,__n);
  return pcVar3;
}
