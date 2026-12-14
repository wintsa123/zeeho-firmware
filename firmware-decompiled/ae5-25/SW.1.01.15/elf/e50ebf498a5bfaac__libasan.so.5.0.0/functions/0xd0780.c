// 功能：实现 __asan_memmove：处理相关业务逻辑；调用 FUN_000ed6e4、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015e9ec，根据条件分支处理。
// 名称：__asan_memmove
// 地址：0xd0780
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_memmove(uint param_1,uint param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_450;
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  uint local_440;
  uint local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  local_43c = param_1;
  if (DAT_0015e9ec == 0) goto LAB_000d07c4;
  uVar6 = (uint)DAT_0015ea00;
  if (uVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_interceptors_memintrinsics.cc"
                 ,0x1d,"((!asan_init_is_running)) != (0)",uVar6,0,0);
  }
  if (DAT_0015ae5e == '\0') goto LAB_000d07c4;
  if (CARRY4(param_2,param_3)) {
    local_438 = auStack_42c;
    local_440 = uVar6;
    local_434 = uVar6;
    local_430 = uVar6;
    local_2c = uVar6;
    local_44c = FUN_000e833c();
    local_434 = local_440;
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
          uVar3 = FUN_000dab9c(local_440);
          uVar6 = local_444;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_440 = uVar2;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar3,local_448);
          *(char *)(local_440 + 0x6d90) = (char)uVar6;
        }
      }
    }
    FUN_000d7844(param_2,param_3,&local_438);
  }
  if (param_3 == 0) goto LAB_000d07c4;
  if (param_3 < 0x21) {
    iVar7 = (int)*(char *)((param_2 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(param_2 & 7))) goto LAB_000d0956;
    uVar6 = (param_2 + param_3) - 1;
    iVar7 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar6 & 7))) goto LAB_000d0956;
LAB_000d080a:
    uVar6 = param_2 + (param_3 >> 1);
    iVar7 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar6 & 7))) goto LAB_000d0956;
  }
  else {
    if ((param_3 < 0x41) &&
       ((iVar7 = (int)*(char *)((param_2 >> 3) + 0x20000000), iVar7 == 0 ||
        ((int)(param_2 & 7) < iVar7)))) {
      uVar6 = param_2 + (param_3 >> 2);
      iVar7 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(uVar6 & 7) < iVar7)) {
        uVar6 = (param_2 + param_3) - 1;
        iVar7 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar6 & 7) < iVar7)) {
          uVar6 = param_2 + (param_3 * 3 >> 2);
          iVar7 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar6 & 7) < iVar7)) goto LAB_000d080a;
        }
      }
    }
LAB_000d0956:
    iVar7 = __asan_region_is_poisoned(param_2,param_3);
    if (iVar7 != 0) {
      uVar3 = FUN_000e833c();
      FUN_000d7bcc(uVar3,&local_450,&local_438,iVar7,0,param_3,0,0);
    }
  }
  iVar7 = param_3 + local_43c;
  if (CARRY4(param_3,local_43c)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar3 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,uVar3,&local_450,0,0,0,0);
        }
      }
      else {
        local_440 = (uint)*(byte *)(iVar4 + 0x6d90);
        if (local_440 == 0) {
          local_444 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar4);
          uVar6 = local_440;
          *(undefined1 *)(iVar4 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar3,&local_450,local_440,local_444,uVar5,bVar1);
          *(char *)(iVar4 + 0x6d90) = (char)uVar6;
        }
      }
    }
    FUN_000d7844(local_43c,param_3,&local_438);
  }
  if (param_3 < 0x21) {
    iVar4 = (int)*(char *)((local_43c >> 3) + 0x20000000);
    if ((iVar4 == 0) || ((int)(local_43c & 7) < iVar4)) {
      uVar6 = iVar7 - 1;
      iVar7 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(uVar6 & 7) < iVar7)) {
LAB_000d08aa:
        uVar6 = local_43c + (param_3 >> 1);
        iVar7 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar6 & 7) < iVar7)) goto LAB_000d07c4;
      }
    }
  }
  else if ((param_3 < 0x41) &&
          ((iVar4 = (int)*(char *)((local_43c >> 3) + 0x20000000), iVar4 == 0 ||
           ((int)(local_43c & 7) < iVar4)))) {
    uVar6 = local_43c + (param_3 >> 2);
    iVar4 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
    if ((iVar4 == 0) || ((int)(uVar6 & 7) < iVar4)) {
      uVar6 = iVar7 - 1;
      iVar7 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(uVar6 & 7) < iVar7)) {
        uVar6 = local_43c + (param_3 * 3 >> 2);
        iVar7 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar6 & 7) < iVar7)) goto LAB_000d08aa;
      }
    }
  }
  iVar7 = __asan_region_is_poisoned(local_43c,param_3);
  if (iVar7 != 0) {
    uVar3 = FUN_000e833c();
    FUN_000d7bcc(uVar3,&local_450,&local_438,iVar7,1,param_3,0,0);
  }
LAB_000d07c4:
  FUN_000e2a1c(local_43c,param_2,param_3);
  return;
}
