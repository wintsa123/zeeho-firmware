// 功能：实现 getgrnam：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "getgrnam"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：getgrnam
// 地址：0x691f0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

group * getgrnam(char *__name)

{
  char cVar1;
  int *piVar2;
  group *pgVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_458 [4];
  undefined4 local_454;
  undefined4 local_450;
  uint local_44c;
  int *local_448;
  uint local_444;
  char *local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  local_43c = "getgrnam";
  if (DAT_0015ea00 != '\0') {
    pgVar3 = (group *)(*DAT_0015b2a4)();
    return pgVar3;
  }
  local_448 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar4 = (*DAT_0015b100)(__name);
  local_444 = iVar4 + 1;
  if (CARRY4((uint)__name,local_444)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_450 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_448 != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_450,auStack_458,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(iVar8 + 0x6d90);
        if (local_44c == 0) {
          local_454 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar8);
          uVar5 = local_44c;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_450,auStack_458,local_44c,local_454,uVar6,cVar1);
          *(char *)(iVar8 + 0x6d90) = (char)uVar5;
        }
      }
    }
    FUN_000d7844(__name,local_444,&local_438);
  }
  if (local_444 == 0) goto LAB_00069298;
  if (local_444 < 0x21) {
    iVar8 = (int)*(char *)(((uint)__name >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)__name & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((uint)(__name + iVar4) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(__name + iVar4) & 7) < iVar8)) {
LAB_0006927e:
        iVar4 = (int)*(char *)(((uint)(__name + (local_444 >> 1)) >> 3) + 0x20000000);
        if ((iVar4 == 0) || ((int)((uint)(__name + (local_444 >> 1)) & 7) < iVar4))
        goto LAB_00069298;
      }
    }
  }
  else if ((local_444 < 0x41) &&
          ((iVar8 = (int)*(char *)(((uint)__name >> 3) + 0x20000000), iVar8 == 0 ||
           ((int)((uint)__name & 7) < iVar8)))) {
    iVar8 = (int)*(char *)(((uint)(__name + (local_444 >> 2)) >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)(__name + (local_444 >> 2)) & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((uint)(__name + iVar4) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(__name + iVar4) & 7) < iVar8)) {
        iVar4 = (int)*(char *)(((uint)(__name + (local_444 * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar4 == 0) || ((int)((uint)(__name + (local_444 * 3 >> 2)) & 7) < iVar4))
        goto LAB_0006927e;
      }
    }
  }
  iVar4 = __asan_region_is_poisoned(__name,local_444);
  if ((iVar4 != 0) && (uVar5 = FUN_000da72c(local_43c), uVar5 == 0)) {
    local_44c = uVar5;
    iVar8 = FUN_000da774();
    if (iVar8 != 0) {
      local_438 = auStack_42c;
      local_434 = local_44c;
      local_430 = local_44c;
      local_2c = local_44c;
      uVar6 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = local_44c;
      if (*local_448 != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar6,auStack_458,0,0,0,0);
          }
        }
        else {
          local_448 = (int *)(uint)*(byte *)(iVar8 + 0x6d90);
          if (local_448 == (int *)0x0) {
            local_44c = FUN_000dab68();
            uVar7 = FUN_000dab9c(iVar8);
            piVar2 = local_448;
            *(undefined1 *)(iVar8 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar6,auStack_458,local_448,local_44c,uVar7,cVar1);
            *(char *)(iVar8 + 0x6d90) = (char)piVar2;
          }
        }
      }
      iVar8 = FUN_000da818(&local_438);
      if (iVar8 != 0) goto LAB_00069298;
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,auStack_458,&local_438,iVar4,0,local_444,0,0);
  }
LAB_00069298:
  pgVar3 = (group *)(*DAT_0015b2a4)(__name);
  if (pgVar3 == (group *)0x0) {
    return (group *)0x0;
  }
  FUN_00045760(&local_43c,pgVar3);
  return pgVar3;
}
