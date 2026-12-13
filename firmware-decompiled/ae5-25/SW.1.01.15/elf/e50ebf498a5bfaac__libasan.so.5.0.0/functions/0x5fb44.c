// 功能：按字节填充内存。
// 名称：memset
// 地址：0x5fb44
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void * memset(void *__s,int __c,size_t __n)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  uint local_448;
  undefined4 local_444;
  uint local_440;
  int local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015e9ec == 0) {
    pvVar5 = (void *)FUN_000e2a6c();
    return pvVar5;
  }
  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0005fb64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar5 = (void *)(*DAT_0015af58)();
    return pvVar5;
  }
  local_43c = __c;
  if (DAT_0015ae5e == '\0') goto LAB_0005f8fc;
  if (CARRY4((uint)__s,__n)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_444 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,0,0,0);
        }
      }
      else {
        local_440 = (uint)*(byte *)(iVar6 + 0x6d90);
        if (local_440 == 0) {
          local_448 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar6);
          uVar7 = local_440;
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,auStack_450,local_440,local_448,uVar4,cVar1);
          *(char *)(iVar6 + 0x6d90) = (char)uVar7;
        }
      }
    }
    FUN_000d7844(__s,__n,&local_438);
  }
  if (__n == 0) goto LAB_0005f8fc;
  if (__n < 0x21) {
    iVar6 = (int)*(char *)(((uint)__s >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)((uint)__s & 7) < iVar6)) {
      uVar7 = (int)__s + (__n - 1);
      iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
      if ((iVar6 == 0) || ((int)(uVar7 & 7) < iVar6)) {
LAB_0005f8ca:
        uVar7 = (int)__s + (__n >> 1);
        iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(uVar7 & 7) < iVar6)) goto LAB_0005f8fc;
      }
    }
  }
  else if ((__n < 0x41) &&
          ((iVar6 = (int)*(char *)(((uint)__s >> 3) + 0x20000000), iVar6 == 0 ||
           ((int)((uint)__s & 7) < iVar6)))) {
    uVar7 = (int)__s + (__n >> 2);
    iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)(uVar7 & 7) < iVar6)) {
      uVar7 = (int)__s + (__n - 1);
      iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
      if ((iVar6 == 0) || ((int)(uVar7 & 7) < iVar6)) {
        uVar7 = (int)__s + (__n * 3 >> 2);
        iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(uVar7 & 7) < iVar6)) goto LAB_0005f8ca;
      }
    }
  }
  iVar6 = __asan_region_is_poisoned(__s,__n);
  if ((iVar6 != 0) && (iVar2 = FUN_000da72c("memset"), iVar2 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar2;
      local_430 = iVar2;
      local_2c = iVar2;
      local_444 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = iVar2;
      if (DAT_0015e9ec != 0) {
        local_440 = FUN_000dbd74();
        if (local_440 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,0,0,0);
          }
        }
        else {
          local_448 = (uint)*(byte *)(local_440 + 0x6d90);
          if (local_448 == 0) {
            local_44c = FUN_000dab68();
            uVar7 = local_440;
            uVar4 = FUN_000dab9c(local_440);
            *(undefined1 *)(uVar7 + 0x6d90) = 1;
            local_440 = uVar7;
            FUN_000e88fc(&local_438,0x100,local_444,auStack_450,local_448,local_44c,uVar4,cVar1);
            *(char *)(local_440 + 0x6d90) = (char)local_448;
          }
        }
      }
      iVar2 = FUN_000da818(&local_438);
      if (iVar2 != 0) goto LAB_0005f8fc;
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,auStack_450,&local_438,iVar6,1,__n,0,0);
  }
LAB_0005f8fc:
  pvVar5 = (void *)(*DAT_0015af58)(__s,local_43c,__n);
  return pvVar5;
}
