// 功能：实现 atoll：处理相关业务逻辑；调用 FUN_000ed6e4、FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：atoll
// 地址：0x51228
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

longlong atoll(char *__nptr)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined1 auStack_460 [4];
  undefined4 local_45c;
  undefined4 local_458;
  uint local_454;
  uint local_450;
  int local_44c;
  undefined1 *local_448;
  undefined4 local_444;
  byte *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_interceptors.cc"
                 ,0x227,"((!asan_init_is_running)) != (0)");
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (DAT_0015ae5d == '\0') {
                    /* WARNING: Could not recover jumptable at 0x00051256. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar12 = (*DAT_0015b128)();
    return lVar12;
  }
  uVar11 = (*DAT_0015b124)(__nptr,&local_43c,10);
  local_444 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if ((byte *)__nptr == local_43c) {
    pbVar7 = (byte *)__nptr;
    do {
      do {
        local_43c = pbVar7;
        uVar10 = (uint)*local_43c;
        pbVar7 = local_43c + 1;
      } while (uVar10 == 0x20);
    } while (uVar10 - 9 < 5);
    if ((uVar10 - 0x2b & 0xfd) == 0) {
      local_43c = pbVar7;
    }
  }
  else if (local_43c <= __nptr) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common_interceptors.inc"
                 ,0xcf0,"((*endptr >= nptr)) != (0)");
  }
  iVar9 = (int)local_43c - (int)__nptr;
  local_448 = &DAT_001899a8;
  if (DAT_00189a31 != '\0') {
    iVar9 = (*DAT_0015b100)(__nptr);
  }
  uVar10 = iVar9 + 1;
  if (CARRY4((uint)__nptr,uVar10)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_458 = FUN_000e833c();
    local_434 = 0;
    local_454 = (uint)(byte)local_448[0x11];
    if (DAT_0015e9ec != 0) {
      local_44c = FUN_000dbd74();
      if (local_44c == 0) {
        if (local_454 == 0) {
          FUN_000e88fc(&local_438,0x100,local_458,auStack_460,0,0,0,0);
        }
      }
      else {
        local_450 = (uint)*(byte *)(local_44c + 0x6d90);
        if (local_450 == 0) {
          local_45c = FUN_000dab68();
          iVar8 = local_44c;
          uVar5 = FUN_000dab9c(local_44c);
          uVar2 = local_450;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          local_44c = iVar8;
          FUN_000e88fc(&local_438,0x100,local_458,auStack_460,local_450,local_45c,uVar5,local_454);
          *(char *)(local_44c + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__nptr,uVar10,&local_438);
  }
  if (uVar10 == 0) goto LAB_00050f74;
  if (uVar10 < 0x21) {
    iVar8 = (int)*(char *)(((uint)__nptr >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)__nptr & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((uint)(__nptr + iVar9) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(__nptr + iVar9) & 7) < iVar8)) {
LAB_00050f62:
        iVar9 = (int)*(char *)(((uint)(__nptr + (uVar10 >> 1)) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(__nptr + (uVar10 >> 1)) & 7) < iVar9)) goto LAB_00050f74;
      }
    }
  }
  else if ((uVar10 < 0x41) &&
          ((iVar8 = (int)*(char *)(((uint)__nptr >> 3) + 0x20000000), iVar8 == 0 ||
           ((int)((uint)__nptr & 7) < iVar8)))) {
    iVar8 = (int)*(char *)(((uint)(__nptr + (uVar10 >> 2)) >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)(__nptr + (uVar10 >> 2)) & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((uint)(__nptr + iVar9) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(__nptr + iVar9) & 7) < iVar8)) {
        iVar9 = (int)*(char *)(((uint)(__nptr + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(__nptr + (uVar10 * 3 >> 2)) & 7) < iVar9))
        goto LAB_00050f62;
      }
    }
  }
  iVar9 = __asan_region_is_poisoned(__nptr,uVar10);
  if ((iVar9 != 0) && (iVar8 = FUN_000da72c("atoll"), iVar8 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar8;
      local_430 = iVar8;
      local_2c = iVar8;
      uVar5 = FUN_000e833c();
      cVar1 = local_448[0x11];
      local_434 = iVar8;
      if (DAT_0015e9ec != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,auStack_460,0,0,0,0);
          }
        }
        else {
          local_448 = (undefined1 *)(uint)*(byte *)(iVar8 + 0x6d90);
          if (local_448 == (undefined1 *)0x0) {
            local_44c = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar8);
            puVar3 = local_448;
            *(undefined1 *)(iVar8 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar5,auStack_460,local_448,local_44c,uVar6,cVar1);
            *(char *)(iVar8 + 0x6d90) = (char)puVar3;
          }
        }
      }
      iVar8 = FUN_000da818(&local_438);
      if (iVar8 != 0) goto LAB_00050f74;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,auStack_460,&local_438,iVar9,0,uVar10,0,0);
  }
LAB_00050f74:
  return CONCAT44(local_444,(int)uVar11);
}
