// 功能：实现 fdopen：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "fdopen"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：fdopen
// 地址：0x5044c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

FILE * fdopen(int __fd,char *__modes)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  FILE *pFVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  undefined4 local_448;
  uint local_444;
  int *local_440;
  int local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00050460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pFVar7 = (FILE *)(*DAT_0015b110)();
    return pFVar7;
  }
  local_440 = &DAT_0015e9ec;
  local_43c = __fd;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar3 = (*DAT_0015b100)(__modes);
  uVar9 = iVar3 + 1;
  if (CARRY4((uint)__modes,uVar9)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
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
          uVar4 = local_444;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,local_444,local_44c,uVar5,cVar1);
          *(char *)(iVar8 + 0x6d90) = (char)uVar4;
        }
      }
    }
    FUN_000d7844(__modes,uVar9,&local_438);
  }
  if (uVar9 == 0) goto LAB_000501dc;
  if (uVar9 < 0x21) {
    iVar8 = (int)*(char *)(((uint)__modes >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)__modes & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((uint)(__modes + iVar3) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(__modes + iVar3) & 7) < iVar8)) {
LAB_000501ca:
        iVar3 = (int)*(char *)(((uint)(__modes + (uVar9 >> 1)) >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)((uint)(__modes + (uVar9 >> 1)) & 7) < iVar3)) goto LAB_000501dc;
      }
    }
  }
  else if ((uVar9 < 0x41) &&
          ((iVar8 = (int)*(char *)(((uint)__modes >> 3) + 0x20000000), iVar8 == 0 ||
           ((int)((uint)__modes & 7) < iVar8)))) {
    iVar8 = (int)*(char *)(((uint)(__modes + (uVar9 >> 2)) >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)(__modes + (uVar9 >> 2)) & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((uint)(__modes + iVar3) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(__modes + iVar3) & 7) < iVar8)) {
        iVar3 = (int)*(char *)(((uint)(__modes + (uVar9 * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)((uint)(__modes + (uVar9 * 3 >> 2)) & 7) < iVar3))
        goto LAB_000501ca;
      }
    }
  }
  iVar3 = __asan_region_is_poisoned(__modes,uVar9);
  if ((iVar3 != 0) && (uVar4 = FUN_000da72c("fdopen"), uVar4 == 0)) {
    local_444 = uVar4;
    iVar8 = FUN_000da774();
    if (iVar8 != 0) {
      local_438 = auStack_42c;
      local_434 = local_444;
      local_430 = local_444;
      local_2c = local_444;
      uVar5 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = local_444;
      if (*local_440 != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,0,0,0,0);
          }
        }
        else {
          local_440 = (int *)(uint)*(byte *)(iVar8 + 0x6d90);
          if (local_440 == (int *)0x0) {
            local_444 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar8);
            piVar2 = local_440;
            *(undefined1 *)(iVar8 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,local_440,local_444,uVar6,cVar1);
            *(char *)(iVar8 + 0x6d90) = (char)piVar2;
          }
        }
      }
      iVar8 = FUN_000da818(&local_438);
      if (iVar8 != 0) goto LAB_000501dc;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,auStack_450,&local_438,iVar3,0,uVar9,0,0);
  }
LAB_000501dc:
  pFVar7 = (FILE *)(*DAT_0015b110)(local_43c,__modes);
  return pFVar7;
}
