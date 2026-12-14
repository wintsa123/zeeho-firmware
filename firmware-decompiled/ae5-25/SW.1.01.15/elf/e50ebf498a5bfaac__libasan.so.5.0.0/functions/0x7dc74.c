// 功能：实现 getgroups：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "getgroups"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：getgroups
// 地址：0x7dc74
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int getgroups(int __size,__gid_t *__list)

{
  char cVar1;
  uint uVar2;
  undefined **ppuVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  undefined4 local_450;
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  uint local_440;
  undefined **local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0007dc88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar10 = (*DAT_0015b388)();
    return iVar10;
  }
  local_43c = &__DT_PLTGOT;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  uVar4 = (*DAT_0015b388)(__size,__list);
  bVar12 = __list != (__gid_t *)0x0;
  iVar10 = 0;
  if (bVar12) {
    iVar10 = __size;
  }
  bVar13 = __size != 0;
  if ((bVar12 && bVar13) && -1 < iVar10) {
    __size = 1;
  }
  if ((!bVar12 || !bVar13) || -1 >= iVar10) {
    __size = 0;
  }
  if ((int)uVar4 < 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = __size & 1;
  }
  if (uVar5 == 0) {
    return uVar4;
  }
  uVar5 = uVar4 * 4;
  if (CARRY4((uint)__list,uVar5)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    local_434 = 0;
    local_448 = (uint)(byte)local_43c[0xe9][0x11];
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
          uVar8 = FUN_000dab9c(local_440);
          uVar11 = local_444;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_440 = uVar2;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar8,local_448);
          *(char *)(local_440 + 0x6d90) = (char)uVar11;
        }
      }
    }
    FUN_000d7844(__list,uVar5,&local_438);
  }
  if (uVar5 == 0) {
    return uVar4;
  }
  if (uVar5 < 0x21) {
    iVar10 = (int)*(char *)(((uint)__list >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)__list & 7))) goto LAB_0007da0a;
    uVar11 = (int)__list + (uVar5 - 1);
    iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)(uVar11 & 7))) goto LAB_0007da0a;
  }
  else {
    if ((0x40 < uVar5) ||
       ((iVar10 = (int)*(char *)(((uint)__list >> 3) + 0x20000000), iVar10 != 0 &&
        (iVar10 <= (int)((uint)__list & 7))))) goto LAB_0007da0a;
    uVar11 = (int)__list + (uVar4 & 0x3fffffff);
    iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)(uVar11 & 7))) goto LAB_0007da0a;
    uVar11 = (int)__list + (uVar5 - 1);
    iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)(uVar11 & 7))) goto LAB_0007da0a;
    uVar11 = (int)__list + (uVar4 * 0xc >> 2);
    iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)(uVar11 & 7))) goto LAB_0007da0a;
  }
  uVar11 = (int)__list + (uVar4 & 0x3fffffff) * 2;
  iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
  if (iVar10 == 0) {
    return uVar4;
  }
  if ((int)(uVar11 & 7) < iVar10) {
    return uVar4;
  }
LAB_0007da0a:
  iVar10 = __asan_region_is_poisoned(__list,uVar5);
  if ((iVar10 != 0) && (iVar6 = FUN_000da72c("getgroups"), iVar6 == 0)) {
    iVar7 = FUN_000da774();
    if (iVar7 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar6;
      local_430 = iVar6;
      local_2c = iVar6;
      uVar8 = FUN_000e833c();
      cVar1 = local_43c[0xe9][0x11];
      local_434 = iVar6;
      if (DAT_0015e9ec != 0) {
        local_43c = (undefined **)FUN_000dbd74();
        if (local_43c == (undefined **)0x0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar8,&local_450,0,0,0,0);
          }
        }
        else {
          local_440 = (uint)*(byte *)(local_43c + 0x1b64);
          if (local_440 == 0) {
            local_444 = FUN_000dab68();
            ppuVar3 = local_43c;
            uVar9 = FUN_000dab9c(local_43c);
            uVar11 = local_440;
            *(undefined1 *)(ppuVar3 + 0x1b64) = 1;
            local_43c = ppuVar3;
            FUN_000e88fc(&local_438,0x100,uVar8,&local_450,local_440,local_444,uVar9,cVar1);
            *(char *)(local_43c + 0x1b64) = (char)uVar11;
          }
        }
      }
      iVar6 = FUN_000da818(&local_438);
      if (iVar6 != 0) {
        return uVar4;
      }
    }
    uVar8 = FUN_000e833c();
    FUN_000d7bcc(uVar8,&local_450,&local_438,iVar10,1,uVar5,0,0);
  }
  return uVar4;
}
