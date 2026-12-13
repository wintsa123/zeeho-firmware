// 功能：复制指定字节数的内存。
// 名称：memcpy
// 地址：0x7fc94
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void * memcpy(void *__dest,void *__src,size_t __n)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  uint uVar8;
  undefined4 local_448;
  uint local_444;
  uint local_440;
  void *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015e9ec == 0) {
    pvVar7 = (void *)FUN_000e29fc();
    return pvVar7;
  }
  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0007fcb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar7 = (void *)(*DAT_0015b378)();
    return pvVar7;
  }
  local_43c = __dest;
  if (DAT_0015ae5e == '\0') goto LAB_0007f794;
  if (((__src != __dest) && (__src < (void *)((int)__dest + __n))) &&
     (__dest < (void *)((int)__src + __n))) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar2 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,uVar2,&local_448,0,0,0,0);
        }
      }
      else {
        local_440 = (uint)*(byte *)(iVar3 + 0x6d90);
        if (local_440 == 0) {
          local_444 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          uVar8 = local_440;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar2,&local_448,local_440,local_444,uVar6,bVar1);
          *(char *)(iVar3 + 0x6d90) = (char)uVar8;
        }
      }
    }
    iVar3 = FUN_000da72c("memcpy");
    if ((iVar3 == 0) &&
       ((iVar3 = FUN_000da774(), iVar3 == 0 || (iVar3 = FUN_000da818(&local_438), iVar3 == 0)))) {
      FUN_000d7730("memcpy",local_43c,__n,__src,__n,&local_438);
    }
  }
  if (CARRY4(__n,(uint)__src)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_444 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,0,0,0,0);
        }
      }
      else {
        local_440 = (uint)*(byte *)(iVar3 + 0x6d90);
        if (local_440 == 0) {
          local_448 = FUN_000dab68();
          uVar2 = FUN_000dab9c(iVar3);
          uVar8 = local_440;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,local_440,local_448,uVar2,bVar1);
          *(char *)(iVar3 + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(__src,__n,&local_438);
  }
  if (__n == 0) goto LAB_0007f794;
  if (__n < 0x21) {
    iVar3 = (int)*(char *)(((uint)__src >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)((uint)__src & 7))) goto LAB_0007f810;
    uVar8 = (int)__src + (__n - 1);
    iVar3 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar8 & 7))) goto LAB_0007f810;
LAB_0007f6b4:
    uVar8 = (int)__src + (__n >> 1);
    iVar3 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar8 & 7))) goto LAB_0007f810;
  }
  else {
    if ((__n < 0x41) &&
       ((iVar3 = (int)*(char *)(((uint)__src >> 3) + 0x20000000), iVar3 == 0 ||
        ((int)((uint)__src & 7) < iVar3)))) {
      uVar8 = (int)__src + (__n >> 2);
      iVar3 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar8 & 7) < iVar3)) {
        uVar8 = (int)__src + (__n - 1);
        iVar3 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar8 & 7) < iVar3)) {
          uVar8 = (int)__src + (__n * 3 >> 2);
          iVar3 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar8 & 7) < iVar3)) goto LAB_0007f6b4;
        }
      }
    }
LAB_0007f810:
    iVar3 = __asan_region_is_poisoned(__src,__n);
    if ((iVar3 != 0) && (iVar4 = FUN_000da72c("memcpy"), iVar4 == 0)) {
      iVar5 = FUN_000da774();
      if (iVar5 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar4;
        local_430 = iVar4;
        local_2c = iVar4;
        uVar2 = FUN_000e833c();
        local_440 = (uint)DAT_001899b9;
        local_434 = iVar4;
        if (DAT_0015e9ec != 0) {
          iVar4 = FUN_000dbd74();
          if (iVar4 == 0) {
            if (local_440 == 0) {
              FUN_000e88fc(&local_438,0x100,uVar2,&local_448,0,0,0,0);
            }
          }
          else {
            local_444 = (uint)*(byte *)(iVar4 + 0x6d90);
            if (local_444 == 0) {
              local_448 = FUN_000dab68();
              uVar6 = FUN_000dab9c(iVar4);
              uVar8 = local_444;
              *(undefined1 *)(iVar4 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar2,&local_448,local_444,local_448,uVar6,local_440);
              *(char *)(iVar4 + 0x6d90) = (char)uVar8;
            }
          }
        }
        iVar4 = FUN_000da818(&local_438);
        if (iVar4 != 0) goto LAB_0007f6c8;
      }
      uVar2 = FUN_000e833c();
      FUN_000d7bcc(uVar2,&local_448,&local_438,iVar3,0,__n,0,0);
    }
  }
LAB_0007f6c8:
  pvVar7 = local_43c;
  if (CARRY4(__n,(uint)local_43c)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_440 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_440,&local_448,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar3 + 0x6d90);
        if (local_444 == 0) {
          local_448 = FUN_000dab68();
          uVar2 = FUN_000dab9c(iVar3);
          uVar8 = local_444;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_440,&local_448,local_444,local_448,uVar2,bVar1);
          *(char *)(iVar3 + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(local_43c,__n,&local_438);
  }
  if (__n < 0x21) {
    iVar3 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar3 == 0) || ((int)((uint)local_43c & 7) < iVar3)) {
      uVar8 = (int)pvVar7 + (__n - 1);
      iVar3 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar8 & 7) < iVar3)) {
LAB_0007f75c:
        uVar8 = (int)local_43c + (__n >> 1);
        iVar3 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar8 & 7) < iVar3)) goto LAB_0007f794;
      }
    }
  }
  else if ((__n < 0x41) &&
          ((iVar3 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar3 == 0 ||
           ((int)((uint)local_43c & 7) < iVar3)))) {
    uVar8 = (int)local_43c + (__n >> 2);
    iVar3 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar3 == 0) || ((int)(uVar8 & 7) < iVar3)) {
      uVar8 = (int)pvVar7 + (__n - 1);
      iVar3 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar8 & 7) < iVar3)) {
        uVar8 = (int)local_43c + (__n * 3 >> 2);
        iVar3 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar8 & 7) < iVar3)) goto LAB_0007f75c;
      }
    }
  }
  iVar3 = __asan_region_is_poisoned(local_43c,__n);
  if ((iVar3 != 0) && (iVar4 = FUN_000da72c("memcpy"), iVar4 == 0)) {
    iVar5 = FUN_000da774();
    if (iVar5 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar4;
      local_430 = iVar4;
      local_2c = iVar4;
      uVar2 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar4;
      if (DAT_0015e9ec != 0) {
        iVar4 = FUN_000dbd74();
        if (iVar4 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar2,&local_448,0,0,0,0);
          }
        }
        else {
          local_440 = (uint)*(byte *)(iVar4 + 0x6d90);
          if (local_440 == 0) {
            local_444 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar4);
            uVar8 = local_440;
            *(undefined1 *)(iVar4 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar2,&local_448,local_440,local_444,uVar6,bVar1);
            *(char *)(iVar4 + 0x6d90) = (char)uVar8;
          }
        }
      }
      iVar4 = FUN_000da818(&local_438);
      if (iVar4 != 0) goto LAB_0007f794;
    }
    uVar2 = FUN_000e833c();
    FUN_000d7bcc(uVar2,&local_448,&local_438,iVar3,1,__n,0,0);
  }
LAB_0007f794:
  pvVar7 = (void *)(*DAT_0015b378)(local_43c,__src,__n);
  return pvVar7;
}
