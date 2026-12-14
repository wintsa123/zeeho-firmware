// 功能：实现 lgamma_r：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "lgamma_r"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：lgamma_r
// 地址：0x471b4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

double lgamma_r(double param_1,int *__signgamp)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_s1;
  double dVar7;
  undefined4 extraout_s1_00;
  double local_450;
  double local_448;
  double local_440;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000471c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*DAT_0015b048)();
    return (double)CONCAT44(extraout_s1_00,uVar6);
  }
  local_440 = (double)CONCAT44(local_440._4_4_,&DAT_0015e9ec);
  if (DAT_0015e9ec == 0) {
    local_448 = param_1;
    FUN_000d9ddc();
    param_1 = local_448;
  }
  uVar6 = (*DAT_0015b048)(SUB84(param_1,0),__signgamp);
  local_448 = (double)CONCAT44(extraout_s1,uVar6);
  if (__signgamp == (int *)0x0) {
    return local_448;
  }
  if (__signgamp < (int *)0xfffffffc) {
    cVar1 = *(char *)(((uint)__signgamp >> 3) + 0x20000000);
  }
  else {
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    uVar6 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440._0_4_ != 0) {
      iVar5 = FUN_000dbd74();
      if (iVar5 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar6,&local_450,0,0,0,0);
        }
      }
      else if (*(char *)(iVar5 + 0x6d90) == '\0') {
        local_450 = local_448;
        uVar4 = FUN_000dab68();
        local_448 = (double)CONCAT44(local_448._4_4_,uVar4);
        uVar4 = FUN_000dab9c(iVar5);
        *(undefined1 *)(iVar5 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,uVar6,&local_450,0,local_448._0_4_,uVar4,cVar1);
        *(undefined1 *)(iVar5 + 0x6d90) = 0;
        local_448 = local_450;
      }
    }
    FUN_000d7844(__signgamp,4,&local_438);
    cVar1 = *(char *)(((uint)__signgamp >> 3) + 0x20000000);
  }
  if ((cVar1 == 0) || ((int)((uint)__signgamp & 7) < (int)cVar1)) {
    iVar5 = (int)*(char *)(((int)__signgamp + 3U >> 3) + 0x20000000);
    if ((iVar5 == 0) || ((int)((int)__signgamp + 3U & 7) < iVar5)) {
      iVar5 = (int)*(char *)(((int)__signgamp + 2U >> 3) + 0x20000000);
      if (iVar5 == 0) {
        return local_448;
      }
      if ((int)((int)__signgamp + 2U & 7) < iVar5) {
        return local_448;
      }
    }
  }
  iVar5 = __asan_region_is_poisoned(__signgamp,4);
  if ((iVar5 != 0) && (iVar2 = FUN_000da72c("lgamma_r"), iVar2 == 0)) {
    iVar3 = FUN_000da774();
    dVar7 = local_448;
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar2;
      local_430 = iVar2;
      local_2c = iVar2;
      uVar6 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      iVar3 = *local_440._0_4_;
      local_440 = local_448;
      local_434 = iVar2;
      if (iVar3 != 0) {
        iVar2 = FUN_000dbd74();
        if (iVar2 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar6,&local_450,0,0,0,0);
          }
        }
        else {
          local_440 = local_440;
          if (*(char *)(iVar2 + 0x6d90) == '\0') {
            local_448 = local_440;
            uVar4 = FUN_000dab68();
            local_440 = (double)CONCAT44(local_440._4_4_,uVar4);
            uVar4 = FUN_000dab9c(iVar2);
            *(undefined1 *)(iVar2 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar6,&local_450,0,local_440._0_4_,uVar4,cVar1);
            *(undefined1 *)(iVar2 + 0x6d90) = 0;
            local_440 = local_448;
          }
        }
      }
      iVar2 = FUN_000da818(&local_438);
      dVar7 = local_440;
      if (iVar2 != 0) {
        return local_440;
      }
    }
    local_440 = dVar7;
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,&local_450,&local_438,iVar5,1,4,0,0);
    local_448 = local_440;
  }
  return local_448;
}
