// 功能：实现 readdir64：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "readdir64"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：readdir64
// 地址：0x5157c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

dirent64 * readdir64(DIR *__dirp)

{
  ushort uVar1;
  char cVar2;
  DIR *pDVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  dirent64 *pdVar8;
  int iVar9;
  uint uVar10;
  undefined4 local_448;
  undefined4 local_444;
  DIR *local_440;
  undefined **local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00051590. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pdVar8 = (dirent64 *)(*DAT_0015b12c)();
    return pdVar8;
  }
  local_43c = &__DT_PLTGOT;
  if (DAT_0015e9ec == 0) {
    local_440 = __dirp;
    FUN_000d9ddc();
    __dirp = local_440;
  }
  pdVar8 = (dirent64 *)(*DAT_0015b12c)(__dirp);
  if (pdVar8 == (dirent64 *)0x0) {
    return (dirent64 *)0x0;
  }
  uVar1 = pdVar8->d_reclen;
  uVar10 = (uint)uVar1;
  if (CARRY4((uint)pdVar8,uVar10)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_444 = FUN_000e833c();
    local_434 = 0;
    cVar2 = local_43c[0xe9][0x11];
    if (DAT_0015e9ec != 0) {
      iVar9 = FUN_000dbd74();
      if (iVar9 == 0) {
        if (cVar2 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,0,0,0,0);
        }
      }
      else {
        local_440 = (DIR *)(uint)*(byte *)(iVar9 + 0x6d90);
        if (local_440 == (DIR *)0x0) {
          local_448 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar9);
          pDVar3 = local_440;
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,local_440,local_448,uVar6,cVar2);
          *(char *)(iVar9 + 0x6d90) = (char)pDVar3;
        }
      }
    }
    FUN_000d7844(pdVar8,uVar10,&local_438);
  }
  if (uVar10 == 0) {
    return pdVar8;
  }
  if (uVar10 < 0x21) {
    iVar9 = (int)*(char *)(((uint)pdVar8 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)pdVar8 & 7))) goto LAB_00051384;
    iVar9 = (int)*(char *)(((uint)(pdVar8->d_name + (uVar10 - 0x14)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(pdVar8->d_name + (uVar10 - 0x14)) & 7)))
    goto LAB_00051384;
  }
  else {
    if ((0x40 < uVar10) ||
       ((iVar9 = (int)*(char *)(((uint)pdVar8 >> 3) + 0x20000000), iVar9 != 0 &&
        (iVar9 <= (int)((uint)pdVar8 & 7))))) goto LAB_00051384;
    iVar9 = (int)*(char *)(((uint)(pdVar8->d_name + ((uVar1 >> 2) - 0x13)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(pdVar8->d_name + ((uVar1 >> 2) - 0x13)) & 7)))
    goto LAB_00051384;
    iVar9 = (int)*(char *)(((uint)(pdVar8->d_name + (uVar10 - 0x14)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(pdVar8->d_name + (uVar10 - 0x14)) & 7)))
    goto LAB_00051384;
    iVar9 = (int)*(char *)(((uint)(pdVar8->d_name + ((uVar10 * 3 >> 2) - 0x13)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(pdVar8->d_name + ((uVar10 * 3 >> 2) - 0x13)) & 7)))
    goto LAB_00051384;
  }
  iVar9 = (int)*(char *)(((uint)(pdVar8->d_name + ((uVar1 >> 1) - 0x13)) >> 3) + 0x20000000);
  if (iVar9 == 0) {
    return pdVar8;
  }
  if ((int)((uint)(pdVar8->d_name + ((uVar1 >> 1) - 0x13)) & 7) < iVar9) {
    return pdVar8;
  }
LAB_00051384:
  iVar9 = __asan_region_is_poisoned(pdVar8,uVar10);
  if ((iVar9 != 0) && (iVar4 = FUN_000da72c("readdir64"), iVar4 == 0)) {
    iVar5 = FUN_000da774();
    if (iVar5 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar4;
      local_430 = iVar4;
      local_2c = iVar4;
      uVar6 = FUN_000e833c();
      cVar2 = local_43c[0xe9][0x11];
      local_434 = iVar4;
      if (DAT_0015e9ec != 0) {
        local_43c = (undefined **)FUN_000dbd74();
        if (local_43c == (undefined **)0x0) {
          if (cVar2 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar6,&local_448,0,0,0,0);
          }
        }
        else {
          local_440 = (DIR *)(uint)*(byte *)(local_43c + 0x1b64);
          if (local_440 == (DIR *)0x0) {
            local_444 = FUN_000dab68();
            uVar7 = FUN_000dab9c(local_43c);
            pDVar3 = local_440;
            *(undefined1 *)(local_43c + 0x1b64) = 1;
            FUN_000e88fc(&local_438,0x100,uVar6,&local_448,local_440,local_444,uVar7,cVar2);
            *(char *)(local_43c + 0x1b64) = (char)pDVar3;
          }
        }
      }
      iVar4 = FUN_000da818(&local_438);
      if (iVar4 != 0) {
        return pdVar8;
      }
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,&local_448,&local_438,iVar9,1,uVar10,0,0);
  }
  return pdVar8;
}
