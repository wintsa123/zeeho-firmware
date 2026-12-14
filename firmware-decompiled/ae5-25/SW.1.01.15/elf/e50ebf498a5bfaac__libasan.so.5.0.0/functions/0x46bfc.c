// 功能：实现 remquof：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "remquof"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：remquof
// 地址：0x46bfc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

float remquof(float __x,float __y,int *__quo)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  undefined1 auStack_450 [4];
  float local_44c;
  float local_448;
  int *local_444;
  undefined1 *local_440;
  int local_43c;
  int local_438;
  undefined1 auStack_434 [1024];
  int local_34;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00046c10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar7 = (float)(*DAT_0015b040)();
    return fVar7;
  }
  local_444 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    local_44c = __y;
    local_448 = __x;
    FUN_000d9ddc();
    __x = local_448;
    __y = local_44c;
  }
  fVar7 = (float)(*DAT_0015b040)(__x,__y,__quo);
  if (__quo == (int *)0x0) {
    return fVar7;
  }
  if (__quo < (int *)0xfffffffc) {
    cVar1 = *(char *)(((uint)__quo >> 3) + 0x20000000);
  }
  else {
    local_440 = auStack_434;
    local_438 = 0;
    local_43c = 0;
    local_34 = 0;
    uVar4 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_43c = 0;
    if (*local_444 != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_440,0x100,uVar4,auStack_450,0,0,0,0);
        }
      }
      else if (*(char *)(iVar6 + 0x6d90) == '\0') {
        local_448 = (float)FUN_000dab68();
        uVar5 = FUN_000dab9c(iVar6);
        *(undefined1 *)(iVar6 + 0x6d90) = 1;
        FUN_000e88fc(&local_440,0x100,uVar4,auStack_450,0,local_448,uVar5,cVar1);
        *(undefined1 *)(iVar6 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(__quo,4,&local_440);
    cVar1 = *(char *)(((uint)__quo >> 3) + 0x20000000);
  }
  if ((cVar1 == 0) || ((int)((uint)__quo & 7) < (int)cVar1)) {
    iVar6 = (int)*(char *)(((int)__quo + 3U >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)((int)__quo + 3U & 7) < iVar6)) {
      iVar6 = (int)*(char *)(((int)__quo + 2U >> 3) + 0x20000000);
      if (iVar6 == 0) {
        return fVar7;
      }
      if ((int)((int)__quo + 2U & 7) < iVar6) {
        return fVar7;
      }
    }
  }
  iVar6 = __asan_region_is_poisoned(__quo,4);
  if ((iVar6 != 0) && (iVar2 = FUN_000da72c("remquof"), iVar2 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_440 = auStack_434;
      local_43c = iVar2;
      local_438 = iVar2;
      local_34 = iVar2;
      uVar4 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_43c = iVar2;
      if (*local_444 != 0) {
        iVar2 = FUN_000dbd74();
        if (iVar2 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_440,0x100,uVar4,auStack_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar2 + 0x6d90) == '\0') {
          local_444 = (int *)FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar2);
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          FUN_000e88fc(&local_440,0x100,uVar4,auStack_450,0,local_444,uVar5,cVar1);
          *(undefined1 *)(iVar2 + 0x6d90) = 0;
        }
      }
      iVar2 = FUN_000da818(&local_440);
      if (iVar2 != 0) {
        return fVar7;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,auStack_450,&local_440,iVar6,1,4,0,0);
  }
  return fVar7;
}
