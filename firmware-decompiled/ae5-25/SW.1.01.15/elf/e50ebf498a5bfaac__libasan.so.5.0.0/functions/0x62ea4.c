// 功能：实现 strrchr：处理相关业务逻辑；调用 FUN_000e2c18、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "strrchr"，并访问全局量 DAT_0015e9ec，根据条件分支处理。
// 名称：strrchr
// 地址：0x62ea4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * strrchr(char *__s,int __c)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  undefined4 local_448;
  uint local_444;
  undefined1 *local_440;
  int local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015e9ec == 0) {
    pcVar8 = (char *)FUN_000e2c18();
    return pcVar8;
  }
  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00062ec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar8 = (char *)(*DAT_0015b234)();
    return pcVar8;
  }
  local_440 = &DAT_001899a8;
  local_43c = __c;
  if (DAT_00189a38 == '\0') goto LAB_00062c6a;
  iVar4 = (*DAT_0015b100)();
  uVar10 = iVar4 + 1;
  if (CARRY4((uint)__s,uVar10)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_440[0x11];
    if (DAT_0015e9ec != 0) {
      iVar9 = FUN_000dbd74();
      if (iVar9 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar9 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar9);
          uVar2 = local_444;
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,local_444,local_44c,uVar6,cVar1);
          *(char *)(iVar9 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__s,uVar10,&local_438);
  }
  if (uVar10 == 0) goto LAB_00062c6a;
  if (uVar10 < 0x21) {
    iVar9 = (int)*(char *)(((uint)__s >> 3) + 0x20000000);
    if ((iVar9 == 0) || ((int)((uint)__s & 7) < iVar9)) {
      iVar9 = (int)*(char *)(((uint)(__s + iVar4) >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)(__s + iVar4) & 7) < iVar9)) {
LAB_00062c38:
        iVar4 = (int)*(char *)(((uint)(__s + (uVar10 >> 1)) >> 3) + 0x20000000);
        if ((iVar4 == 0) || ((int)((uint)(__s + (uVar10 >> 1)) & 7) < iVar4)) goto LAB_00062c6a;
      }
    }
  }
  else if ((uVar10 < 0x41) &&
          ((iVar9 = (int)*(char *)(((uint)__s >> 3) + 0x20000000), iVar9 == 0 ||
           ((int)((uint)__s & 7) < iVar9)))) {
    iVar9 = (int)*(char *)(((uint)(__s + (uVar10 >> 2)) >> 3) + 0x20000000);
    if ((iVar9 == 0) || ((int)((uint)(__s + (uVar10 >> 2)) & 7) < iVar9)) {
      iVar9 = (int)*(char *)(((uint)(__s + iVar4) >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)(__s + iVar4) & 7) < iVar9)) {
        iVar4 = (int)*(char *)(((uint)(__s + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar4 == 0) || ((int)((uint)(__s + (uVar10 * 3 >> 2)) & 7) < iVar4)) goto LAB_00062c38;
      }
    }
  }
  iVar4 = __asan_region_is_poisoned(__s,uVar10);
  if ((iVar4 != 0) && (iVar9 = FUN_000da72c("strrchr"), iVar9 == 0)) {
    iVar5 = FUN_000da774();
    if (iVar5 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar9;
      local_430 = iVar9;
      local_2c = iVar9;
      uVar6 = FUN_000e833c();
      cVar1 = local_440[0x11];
      local_434 = iVar9;
      if (DAT_0015e9ec != 0) {
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar6,auStack_450,0,0,0,0);
          }
        }
        else {
          local_440 = (undefined1 *)(uint)*(byte *)(iVar9 + 0x6d90);
          if (local_440 == (undefined1 *)0x0) {
            local_444 = FUN_000dab68();
            uVar7 = FUN_000dab9c(iVar9);
            puVar3 = local_440;
            *(undefined1 *)(iVar9 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar6,auStack_450,local_440,local_444,uVar7,cVar1);
            *(char *)(iVar9 + 0x6d90) = (char)puVar3;
          }
        }
      }
      iVar9 = FUN_000da818(&local_438);
      if (iVar9 != 0) goto LAB_00062c6a;
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,auStack_450,&local_438,iVar4,0,uVar10,0,0);
  }
LAB_00062c6a:
  pcVar8 = (char *)(*DAT_0015b234)(__s,local_43c);
  return pcVar8;
}
