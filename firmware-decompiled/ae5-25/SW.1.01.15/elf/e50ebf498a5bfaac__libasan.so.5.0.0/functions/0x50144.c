// 功能：实现 fputs：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "fputs"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：fputs
// 地址：0x50144
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int fputs(char *__s,FILE *__stream)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  undefined4 local_448;
  uint local_444;
  int *local_440;
  FILE *local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00050158. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar6 = (*DAT_0015b10c)();
    return iVar6;
  }
  local_440 = &DAT_0015e9ec;
  local_43c = __stream;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar6 = (*DAT_0015b100)(__s);
  uVar8 = iVar6 + 1;
  if (CARRY4((uint)__s,uVar8)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar7 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar7);
          uVar3 = local_444;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,local_444,local_44c,uVar4,cVar1);
          *(char *)(iVar7 + 0x6d90) = (char)uVar3;
        }
      }
    }
    FUN_000d7844(__s,uVar8,&local_438);
  }
  if (uVar8 == 0) goto LAB_0004fed4;
  if (uVar8 < 0x21) {
    iVar7 = (int)*(char *)(((uint)__s >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((uint)__s & 7) < iVar7)) {
      iVar7 = (int)*(char *)(((uint)(__s + iVar6) >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)(__s + iVar6) & 7) < iVar7)) {
LAB_0004fec2:
        iVar6 = (int)*(char *)(((uint)(__s + (uVar8 >> 1)) >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)((uint)(__s + (uVar8 >> 1)) & 7) < iVar6)) goto LAB_0004fed4;
      }
    }
  }
  else if ((uVar8 < 0x41) &&
          ((iVar7 = (int)*(char *)(((uint)__s >> 3) + 0x20000000), iVar7 == 0 ||
           ((int)((uint)__s & 7) < iVar7)))) {
    iVar7 = (int)*(char *)(((uint)(__s + (uVar8 >> 2)) >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((uint)(__s + (uVar8 >> 2)) & 7) < iVar7)) {
      iVar7 = (int)*(char *)(((uint)(__s + iVar6) >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)(__s + iVar6) & 7) < iVar7)) {
        iVar6 = (int)*(char *)(((uint)(__s + (uVar8 * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)((uint)(__s + (uVar8 * 3 >> 2)) & 7) < iVar6)) goto LAB_0004fec2;
      }
    }
  }
  iVar6 = __asan_region_is_poisoned(__s,uVar8);
  if ((iVar6 != 0) && (uVar3 = FUN_000da72c("fputs"), uVar3 == 0)) {
    local_444 = uVar3;
    iVar7 = FUN_000da774();
    if (iVar7 != 0) {
      local_438 = auStack_42c;
      local_434 = local_444;
      local_430 = local_444;
      local_2c = local_444;
      uVar4 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = local_444;
      if (*local_440 != 0) {
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_450,0,0,0,0);
          }
        }
        else {
          local_440 = (int *)(uint)*(byte *)(iVar7 + 0x6d90);
          if (local_440 == (int *)0x0) {
            local_444 = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar7);
            piVar2 = local_440;
            *(undefined1 *)(iVar7 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_450,local_440,local_444,uVar5,cVar1);
            *(char *)(iVar7 + 0x6d90) = (char)piVar2;
          }
        }
      }
      iVar7 = FUN_000da818(&local_438);
      if (iVar7 != 0) goto LAB_0004fed4;
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,auStack_450,&local_438,iVar6,0,uVar8,0,0);
  }
LAB_0004fed4:
  iVar6 = (*DAT_0015b10c)(__s,local_43c);
  return iVar6;
}
