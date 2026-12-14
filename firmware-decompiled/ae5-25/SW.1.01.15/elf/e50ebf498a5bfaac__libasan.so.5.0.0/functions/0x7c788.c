// 功能：实现 __interceptor___strdup：处理相关业务逻辑；调用 FUN_000e2b10、FUN_000ed6e4、CARRY4、FUN_000e833c、FUN_000dbd74，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015e9ec，根据条件分支处理。
// 名称：__interceptor___strdup
// 地址：0x7c788
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 __interceptor___strdup(uint param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 local_450;
  uint local_44c;
  uint local_448;
  undefined4 *local_43c;
  undefined4 *local_438;
  uint local_434;
  uint local_430;
  undefined4 local_42c [256];
  undefined4 *local_2c;

  if (DAT_0015e9ec == 0) {
    uVar4 = FUN_000e2b10();
    return uVar4;
  }
  uVar10 = (uint)DAT_0015ea00;
  if (uVar10 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_interceptors.cc"
                 ,0x1c8,"((!asan_init_is_running)) != (0)",&DAT_0015ea00,0,0);
  }
  iVar3 = (*DAT_0015b100)();
  uVar9 = iVar3 + 1;
  if (DAT_0015ae5d == '\0') goto LAB_0007c7d8;
  if (CARRY4(param_1,uVar9)) {
    local_438 = local_42c;
    local_434 = uVar10;
    local_430 = uVar10;
    local_2c = (undefined4 *)uVar10;
    local_44c = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = uVar10;
    if (DAT_0015e9ec != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)*(byte *)(iVar3 + 0x6d90);
        if (local_448 == 0) {
          local_450 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar3);
          uVar10 = local_448;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_448,local_450,uVar4,bVar1);
          *(char *)(iVar3 + 0x6d90) = (char)uVar10;
        }
      }
    }
    FUN_000d7844(param_1,uVar9,&local_438);
  }
  local_43c = local_42c;
  if (uVar9 == 0) goto LAB_0007c7d8;
  if (uVar9 < 0x21) {
    iVar3 = (int)*(char *)((param_1 >> 3) + 0x20000000);
    if ((iVar3 == 0) || ((int)(param_1 & 7) < iVar3)) {
      uVar10 = (param_1 + uVar9) - 1;
      iVar3 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar10 & 7) < iVar3)) {
LAB_0007c866:
        uVar10 = param_1 + (uVar9 >> 1);
        iVar3 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar10 & 7) < iVar3)) goto LAB_0007c7d8;
      }
    }
  }
  else if ((uVar9 < 0x41) &&
          ((iVar3 = (int)*(char *)((param_1 >> 3) + 0x20000000), iVar3 == 0 ||
           ((int)(param_1 & 7) < iVar3)))) {
    uVar10 = param_1 + (uVar9 >> 2);
    iVar3 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
    if ((iVar3 == 0) || ((int)(uVar10 & 7) < iVar3)) {
      uVar10 = (param_1 + uVar9) - 1;
      iVar3 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar10 & 7) < iVar3)) {
        uVar10 = param_1 + (uVar9 * 3 >> 2);
        iVar3 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar10 & 7) < iVar3)) goto LAB_0007c866;
      }
    }
  }
  iVar3 = __asan_region_is_poisoned(param_1,uVar9);
  if ((iVar3 != 0) && (uVar10 = FUN_000da72c("strdup"), uVar10 == 0)) {
    iVar5 = FUN_000da774();
    if (iVar5 != 0) {
      local_438 = local_43c;
      local_434 = uVar10;
      local_430 = uVar10;
      local_2c = (undefined4 *)uVar10;
      uVar4 = FUN_000e833c();
      local_448 = (uint)DAT_001899b9;
      local_434 = uVar10;
      if (DAT_0015e9ec != 0) {
        iVar5 = FUN_000dbd74();
        if (iVar5 == 0) {
          if (local_448 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar4,&local_450,0,0,0,0);
          }
        }
        else {
          local_44c = (uint)*(byte *)(iVar5 + 0x6d90);
          if (local_44c == 0) {
            local_450 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar5);
            uVar10 = local_44c;
            *(undefined1 *)(iVar5 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar4,&local_450,local_44c,local_450,uVar6,local_448);
            *(char *)(iVar5 + 0x6d90) = (char)uVar10;
          }
        }
      }
      iVar5 = FUN_000da818(&local_438);
      if (iVar5 != 0) goto LAB_0007c7d8;
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_450,&local_438,iVar3,0,uVar9,0,0);
  }
LAB_0007c7d8:
  local_43c = local_42c;
  local_434 = 0;
  local_430 = 0;
  local_2c = (undefined4 *)0x0;
  local_438 = local_43c;
  uVar10 = FUN_000da268();
  if (uVar10 < 3) {
    local_434 = FUN_000da268();
    iVar3 = FUN_000da268();
    if (iVar3 != 0) {
      local_2c = &local_450;
      local_42c[0] = FUN_000e833c();
      FUN_000da268();
    }
  }
  else {
    uVar4 = FUN_000da268();
    uVar6 = FUN_000e833c();
    cVar2 = DAT_001899ba;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (cVar2 == '\0') {
          FUN_000e88fc(&local_438,uVar4,uVar6,&local_450,0,0,0,0);
        }
      }
      else if (*(char *)(iVar3 + 0x6d90) == '\0') {
        uVar7 = FUN_000dab68();
        uVar8 = FUN_000dab9c(iVar3);
        *(undefined1 *)(iVar3 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,uVar4,uVar6,&local_450,0,uVar7,uVar8,cVar2);
        *(undefined1 *)(iVar3 + 0x6d90) = 0;
      }
    }
  }
  uVar4 = FUN_00032568(uVar9,&local_438);
  (*DAT_0015b378)(uVar4,param_1,uVar9);
  return uVar4;
}
