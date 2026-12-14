// 功能：实现 rand_r：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "rand_r"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：rand_r
// 地址：0x44490
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int rand_r(uint *__seed)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_440;
  undefined1 **local_43c;
  undefined1 *local_438;
  int local_434;
  int iStack_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000444a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar6 = (*DAT_0015aff4)();
    return iVar6;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if ((uint *)0xfffffffb < __seed) {
    local_43c = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    iStack_430 = 0;
    local_2c = 0;
    uVar4 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_43c,0x100,uVar4,&local_440,0,0,0,0);
        }
      }
      else if (*(char *)(iVar6 + 0x6d90) == '\0') {
        local_440 = FUN_000dab68();
        uVar5 = FUN_000dab9c(iVar6);
        *(undefined1 *)(iVar6 + 0x6d90) = 1;
        FUN_000e88fc(local_43c,0x100,uVar4,&local_440,0,local_440,uVar5,cVar1);
        *(undefined1 *)(iVar6 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(__seed,4,local_43c);
  }
  iVar6 = (int)*(char *)(((uint)__seed >> 3) + 0x20000000);
  if ((iVar6 == 0) || ((int)((uint)__seed & 7) < iVar6)) {
    iVar6 = (int)*(char *)(((int)__seed + 3U >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)((int)__seed + 3U & 7) < iVar6)) {
      iVar6 = (int)*(char *)(((int)__seed + 2U >> 3) + 0x20000000);
      if ((iVar6 == 0) || ((int)((int)__seed + 2U & 7) < iVar6)) goto LAB_0004429c;
      goto LAB_000442ba;
    }
    iVar6 = __asan_region_is_poisoned(__seed,4);
  }
  else {
LAB_000442ba:
    iVar6 = __asan_region_is_poisoned(__seed,4);
  }
  if ((iVar6 != 0) && (iVar2 = FUN_000da72c("rand_r"), iVar2 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 == 0) {
      local_43c = &local_438;
    }
    else {
      local_43c = &local_438;
      local_438 = auStack_42c;
      local_434 = iVar2;
      iStack_430 = iVar2;
      local_2c = iVar2;
      uVar4 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = iVar2;
      if (DAT_0015e9ec != 0) {
        iVar2 = FUN_000dbd74();
        if (iVar2 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(local_43c,0x100,uVar4,&local_440,0,0,0,0);
          }
        }
        else if (*(char *)(iVar2 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar2);
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          FUN_000e88fc(local_43c,0x100,uVar4,&local_440,0,local_440,uVar5,cVar1);
          *(undefined1 *)(iVar2 + 0x6d90) = 0;
        }
      }
      iVar2 = FUN_000da818(local_43c);
      if (iVar2 != 0) goto LAB_0004429c;
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_440,local_43c,iVar6,0,4,0,0);
  }
LAB_0004429c:
  iVar6 = (*DAT_0015aff4)(__seed);
  return iVar6;
}
