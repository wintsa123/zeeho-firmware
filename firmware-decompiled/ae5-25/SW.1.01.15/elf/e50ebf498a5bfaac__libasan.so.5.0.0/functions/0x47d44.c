// 功能：实现 remquo：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "remquo"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：remquo
// 地址：0x47d44
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00047aa8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double remquo(double __x,double __y,int *__quo)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  double dVar7;
  double local_450;
  double local_448;
  double local_440;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00047d58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0015b058)();
    return __x;
  }
  local_440 = (double)CONCAT44(local_440._4_4_,&DAT_0015e9ec);
  if (DAT_0015e9ec == 0) {
    local_450 = __y;
    local_448 = __x;
    FUN_000d9ddc();
    __x = local_448;
    __y = local_450;
  }
  (*DAT_0015b058)(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__y,0),__quo);
  if (__quo == (int *)0x0) {
    return __x;
  }
  local_448 = __x;
  if (__quo < (int *)0xfffffffc) {
    cVar1 = *(char *)(((uint)__quo >> 3) + 0x20000000);
  }
  else {
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    uVar4 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440._0_4_ != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar4,&local_450);
        }
      }
      else if (*(char *)(iVar6 + 0x6d90) == '\0') {
        local_450 = local_448;
        uVar5 = FUN_000dab68();
        local_448 = (double)CONCAT44(local_448._4_4_,uVar5);
        FUN_000dab9c(iVar6);
        *(undefined1 *)(iVar6 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,uVar4,&local_450);
        *(undefined1 *)(iVar6 + 0x6d90) = 0;
        local_448 = local_450;
      }
    }
    FUN_000d7844(__quo,4,&local_438);
    cVar1 = *(char *)(((uint)__quo >> 3) + 0x20000000);
  }
  if ((cVar1 == 0) || ((int)((uint)__quo & 7) < (int)cVar1)) {
    iVar6 = (int)*(char *)(((int)__quo + 3U >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)((int)__quo + 3U & 7) < iVar6)) {
      iVar6 = (int)*(char *)(((int)__quo + 2U >> 3) + 0x20000000);
      if (iVar6 == 0) {
        return local_448;
      }
      if ((int)((int)__quo + 2U & 7) < iVar6) {
        return local_448;
      }
    }
  }
  iVar6 = __asan_region_is_poisoned(__quo,4);
  if ((iVar6 != 0) && (iVar2 = FUN_000da72c("remquo"), iVar2 == 0)) {
    iVar3 = FUN_000da774();
    dVar7 = local_448;
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar2;
      local_430 = iVar2;
      local_2c = iVar2;
      uVar4 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      iVar3 = *local_440._0_4_;
      local_440 = local_448;
      local_434 = iVar2;
      if (iVar3 != 0) {
        iVar2 = FUN_000dbd74();
        if (iVar2 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,&local_450);
          }
        }
        else {
          local_440 = local_440;
          if (*(char *)(iVar2 + 0x6d90) == '\0') {
            local_448 = local_440;
            uVar5 = FUN_000dab68();
            local_440 = (double)CONCAT44(local_440._4_4_,uVar5);
            FUN_000dab9c(iVar2);
            *(undefined1 *)(iVar2 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar4,&local_450);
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
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_450,&local_438,iVar6);
    local_448 = local_440;
  }
  return local_448;
}
