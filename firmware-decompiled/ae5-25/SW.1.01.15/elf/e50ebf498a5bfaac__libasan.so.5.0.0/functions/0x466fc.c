// 功能：实现 drand48_r：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "drand48_r"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：drand48_r
// 地址：0x466fc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int drand48_r(drand48_data *__buffer,double *__result)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_448 [4];
  undefined4 local_444;
  uint local_440;
  drand48_data *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00046710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar7 = (*DAT_0015b038)();
    return iVar7;
  }
  if (DAT_0015e9ec == 0) {
    local_43c = __buffer;
    FUN_000d9ddc();
    __buffer = local_43c;
  }
  local_43c = (drand48_data *)(*DAT_0015b038)(__buffer,__result);
  if (__result == (double *)0x0) {
    return (int)local_43c;
  }
  if (__result < (double *)0xfffffff8) {
    cVar1 = *(char *)(((uint)__result >> 3) + 0x20000000);
  }
  else {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar5 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar5,auStack_448,0,0,0,0);
        }
      }
      else {
        local_440 = (uint)*(byte *)(iVar7 + 0x6d90);
        if (local_440 == 0) {
          local_444 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar7);
          uVar2 = local_440;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,auStack_448,local_440,local_444,uVar6,cVar1);
          *(char *)(iVar7 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__result,8,&local_438);
    cVar1 = *(char *)(((uint)__result >> 3) + 0x20000000);
  }
  if ((cVar1 == 0) || ((int)((uint)__result & 7) < (int)cVar1)) {
    iVar7 = (int)*(char *)(((int)__result + 7U >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((int)__result + 7U & 7) < iVar7)) {
      iVar7 = (int)*(char *)(((int)__result + 4U >> 3) + 0x20000000);
      if (iVar7 == 0) {
        return (int)local_43c;
      }
      if ((int)((int)__result + 4U & 7) < iVar7) {
        return (int)local_43c;
      }
    }
  }
  iVar7 = __asan_region_is_poisoned(__result,8);
  if ((iVar7 != 0) && (iVar3 = FUN_000da72c("drand48_r"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar3;
      local_430 = iVar3;
      local_2c = iVar3;
      uVar5 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = iVar3;
      if (DAT_0015e9ec != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,auStack_448,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,auStack_448,0,local_440,uVar6,cVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) {
        return (int)local_43c;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,auStack_448,&local_438,iVar7,1,8,0,0);
  }
  return (int)local_43c;
}
