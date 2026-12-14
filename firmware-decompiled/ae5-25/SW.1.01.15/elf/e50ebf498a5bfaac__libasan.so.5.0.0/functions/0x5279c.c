// 功能：实现 initgroups：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "initgroups"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：initgroups
// 地址：0x5279c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int initgroups(char *__user,__gid_t __group)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_450;
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  uint local_440;
  __gid_t local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000527b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar6 = (*DAT_0015b144)();
    return iVar6;
  }
  local_43c = __group;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__user == (char *)0x0) goto LAB_00052524;
  iVar6 = (*DAT_0015b100)(__user);
  uVar8 = iVar6 + 1;
  if (CARRY4((uint)__user,uVar8)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    local_434 = 0;
    local_448 = (uint)DAT_001899b9;
    if (DAT_0015e9ec != 0) {
      local_440 = FUN_000dbd74();
      if (local_440 == 0) {
        if (local_448 == 0) {
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(local_440 + 0x6d90);
        if (local_444 == 0) {
          local_450 = FUN_000dab68();
          uVar2 = local_440;
          uVar4 = FUN_000dab9c(local_440);
          uVar3 = local_444;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_440 = uVar2;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar4,local_448);
          *(char *)(local_440 + 0x6d90) = (char)uVar3;
        }
      }
    }
    FUN_000d7844(__user,uVar8,&local_438);
  }
  if (uVar8 == 0) goto LAB_00052524;
  if (uVar8 < 0x21) {
    iVar7 = (int)*(char *)(((uint)__user >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((uint)__user & 7) < iVar7)) {
      iVar7 = (int)*(char *)(((uint)(__user + iVar6) >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)(__user + iVar6) & 7) < iVar7)) {
LAB_0005250c:
        iVar6 = (int)*(char *)(((uint)(__user + (uVar8 >> 1)) >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)((uint)(__user + (uVar8 >> 1)) & 7) < iVar6)) goto LAB_00052524;
      }
    }
  }
  else if ((uVar8 < 0x41) &&
          ((iVar7 = (int)*(char *)(((uint)__user >> 3) + 0x20000000), iVar7 == 0 ||
           ((int)((uint)__user & 7) < iVar7)))) {
    iVar7 = (int)*(char *)(((uint)(__user + (uVar8 >> 2)) >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((uint)(__user + (uVar8 >> 2)) & 7) < iVar7)) {
      iVar7 = (int)*(char *)(((uint)(__user + iVar6) >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)(__user + iVar6) & 7) < iVar7)) {
        iVar6 = (int)*(char *)(((uint)(__user + (uVar8 * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)((uint)(__user + (uVar8 * 3 >> 2)) & 7) < iVar6))
        goto LAB_0005250c;
      }
    }
  }
  iVar6 = __asan_region_is_poisoned(__user,uVar8);
  if ((iVar6 != 0) && (uVar3 = FUN_000da72c("initgroups"), uVar3 == 0)) {
    local_440 = uVar3;
    iVar7 = FUN_000da774();
    if (iVar7 != 0) {
      local_438 = auStack_42c;
      local_434 = local_440;
      local_430 = local_440;
      local_2c = local_440;
      uVar4 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = local_440;
      if (DAT_0015e9ec != 0) {
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar4,&local_450,0,0,0,0);
          }
        }
        else {
          local_440 = (uint)*(byte *)(iVar7 + 0x6d90);
          if (local_440 == 0) {
            local_444 = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar7);
            uVar3 = local_440;
            *(undefined1 *)(iVar7 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar4,&local_450,local_440,local_444,uVar5,bVar1);
            *(char *)(iVar7 + 0x6d90) = (char)uVar3;
          }
        }
      }
      iVar7 = FUN_000da818(&local_438);
      if (iVar7 != 0) goto LAB_00052524;
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_450,&local_438,iVar6,0,uVar8,0,0);
  }
LAB_00052524:
  iVar6 = (*DAT_0015b144)(__user,local_43c);
  return iVar6;
}
