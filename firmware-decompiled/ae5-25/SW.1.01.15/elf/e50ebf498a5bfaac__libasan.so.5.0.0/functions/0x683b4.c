// 功能：查找字符串中的字符。
// 名称：strchr
// 地址：0x683b4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * strchr(char *__s,int __c)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  undefined4 local_448;
  uint local_444;
  undefined1 *local_440;
  char *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015e9ec == 0) {
    pcVar7 = (char *)FUN_000e2bc8();
    return pcVar7;
  }
  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000683d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar7 = (char *)(*DAT_0015b298)();
    return pcVar7;
  }
  local_43c = (char *)(*DAT_0015b298)();
  local_440 = &DAT_001899a8;
  if (DAT_00189a38 == '\0') {
    return local_43c;
  }
  if ((DAT_00189a31 == '\0') && (local_43c != (char *)0x0)) {
    iVar3 = (int)local_43c - (int)__s;
  }
  else {
    iVar3 = (*DAT_0015b100)(__s);
  }
  uVar9 = iVar3 + 1;
  if (CARRY4((uint)__s,uVar9)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_440[0x11];
    if (DAT_0015e9ec != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar8 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar8);
          uVar2 = local_444;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,local_444,local_44c,uVar5,cVar1);
          *(char *)(iVar8 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__s,uVar9,&local_438);
  }
  if (uVar9 == 0) {
    return local_43c;
  }
  if (uVar9 < 0x21) {
    iVar8 = (int)*(char *)(((uint)__s >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)__s & 7))) goto LAB_0006816a;
    iVar8 = (int)*(char *)(((uint)(__s + iVar3) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__s + iVar3) & 7))) goto LAB_0006816a;
  }
  else {
    if ((0x40 < uVar9) ||
       ((iVar8 = (int)*(char *)(((uint)__s >> 3) + 0x20000000), iVar8 != 0 &&
        (iVar8 <= (int)((uint)__s & 7))))) goto LAB_0006816a;
    iVar8 = (int)*(char *)(((uint)(__s + (uVar9 >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__s + (uVar9 >> 2)) & 7))) goto LAB_0006816a;
    iVar8 = (int)*(char *)(((uint)(__s + iVar3) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__s + iVar3) & 7))) goto LAB_0006816a;
    iVar3 = (int)*(char *)(((uint)(__s + (uVar9 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)((uint)(__s + (uVar9 * 3 >> 2)) & 7))) goto LAB_0006816a;
  }
  iVar3 = (int)*(char *)(((uint)(__s + (uVar9 >> 1)) >> 3) + 0x20000000);
  if (iVar3 == 0) {
    return local_43c;
  }
  if ((int)((uint)(__s + (uVar9 >> 1)) & 7) < iVar3) {
    return local_43c;
  }
LAB_0006816a:
  iVar3 = __asan_region_is_poisoned(__s,uVar9);
  if ((iVar3 != 0) && (iVar8 = FUN_000da72c("strchr"), iVar8 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar8;
      local_430 = iVar8;
      local_2c = iVar8;
      uVar5 = FUN_000e833c();
      cVar1 = local_440[0x11];
      local_434 = iVar8;
      if (DAT_0015e9ec != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar8 + 0x6d90) == '\0') {
          local_440 = (undefined1 *)FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar8);
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,0,local_440,uVar6,cVar1);
          *(undefined1 *)(iVar8 + 0x6d90) = 0;
        }
      }
      iVar8 = FUN_000da818(&local_438);
      if (iVar8 != 0) {
        return local_43c;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,auStack_450,&local_438,iVar3,0,uVar9,0,0);
  }
  return local_43c;
}
