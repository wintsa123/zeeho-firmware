// 功能：实现 sigprocmask：处理相关业务逻辑；调用 FUN_000d9ddc、__asan_region_is_poisoned、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "sigprocmask"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：sigprocmask
// 地址：0x4336c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int sigprocmask(int __how,sigset_t *__set,sigset_t *__oset)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_450;
  uint local_44c;
  int local_448;
  uint local_444;
  uint local_440;
  int local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00043386. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar7 = (*DAT_0015afd8)();
    return iVar7;
  }
  local_43c = __how;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__set != (sigset_t *)0x0) {
    if (__set < (sigset_t *)0xffffff80) {
      iVar7 = __asan_region_is_poisoned(__set,0x80);
    }
    else {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_440 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = 0;
      if (DAT_0015e9ec != 0) {
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_440,&local_450,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(iVar7 + 0x6d90);
          if (local_444 == 0) {
            local_448 = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar7);
            uVar3 = local_444;
            *(undefined1 *)(iVar7 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_440,&local_450,local_444,local_448,uVar5,bVar1);
            *(char *)(iVar7 + 0x6d90) = (char)uVar3;
          }
        }
      }
      FUN_000d7844(__set,0x80,&local_438);
      iVar7 = __asan_region_is_poisoned(__set,0x80);
    }
    if ((iVar7 != 0) && (uVar3 = FUN_000da72c("sigprocmask"), uVar3 == 0)) {
      local_440 = uVar3;
      iVar2 = FUN_000da774();
      if (iVar2 != 0) {
        local_438 = auStack_42c;
        local_434 = local_440;
        local_430 = local_440;
        local_2c = local_440;
        local_444 = FUN_000e833c();
        local_434 = local_440;
        local_440 = (uint)DAT_001899b9;
        if (DAT_0015e9ec != 0) {
          local_448 = FUN_000dbd74();
          if (local_448 == 0) {
            if (local_440 == 0) {
              FUN_000e88fc(&local_438,0x100,local_444,&local_450,0,0,0,0);
            }
          }
          else {
            local_44c = (uint)*(byte *)(local_448 + 0x6d90);
            if (local_44c == 0) {
              local_450 = FUN_000dab68();
              iVar2 = local_448;
              uVar5 = FUN_000dab9c(local_448);
              *(undefined1 *)(iVar2 + 0x6d90) = 1;
              local_448 = iVar2;
              FUN_000e88fc(&local_438,0x100,local_444,&local_450,local_44c,local_450,uVar5,local_440
                          );
              *(char *)(local_448 + 0x6d90) = (char)local_44c;
            }
          }
        }
        iVar2 = FUN_000da818(&local_438);
        if (iVar2 != 0) goto LAB_00042fac;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_450,&local_438,iVar7,0,0x80,0,0);
    }
  }
LAB_00042fac:
  iVar7 = (*DAT_0015afd8)(local_43c,__set,__oset);
  if (iVar7 == 0 && __oset != (sigset_t *)0x0) {
    if (__oset < (sigset_t *)0xffffff80) {
      iVar2 = __asan_region_is_poisoned(__oset,0x80);
    }
    else {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_440 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = 0;
      if (DAT_0015e9ec != 0) {
        local_43c = FUN_000dbd74();
        if (local_43c == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_440,&local_450,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(local_43c + 0x6d90);
          if (local_444 == 0) {
            local_448 = FUN_000dab68();
            iVar2 = local_43c;
            uVar5 = FUN_000dab9c(local_43c);
            uVar3 = local_444;
            *(undefined1 *)(iVar2 + 0x6d90) = 1;
            local_43c = iVar2;
            FUN_000e88fc(&local_438,0x100,local_440,&local_450,local_444,local_448,uVar5,bVar1);
            *(char *)(local_43c + 0x6d90) = (char)uVar3;
          }
        }
      }
      FUN_000d7844(__oset,0x80,&local_438);
      iVar2 = __asan_region_is_poisoned(__oset,0x80);
    }
    if ((iVar2 != 0) && (uVar3 = FUN_000da72c("sigprocmask"), uVar3 == 0)) {
      iVar4 = FUN_000da774();
      if (iVar4 != 0) {
        local_438 = auStack_42c;
        local_434 = uVar3;
        local_430 = uVar3;
        local_2c = uVar3;
        uVar5 = FUN_000e833c();
        bVar1 = DAT_001899b9;
        local_434 = uVar3;
        if (DAT_0015e9ec != 0) {
          local_43c = FUN_000dbd74();
          if (local_43c == 0) {
            if (bVar1 == 0) {
              FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,0,0,0);
            }
          }
          else if (*(char *)(local_43c + 0x6d90) == '\0') {
            local_440 = FUN_000dab68();
            uVar6 = FUN_000dab9c(local_43c);
            *(undefined1 *)(local_43c + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,local_440,uVar6,bVar1);
            *(undefined1 *)(local_43c + 0x6d90) = 0;
          }
        }
        iVar4 = FUN_000da818(&local_438);
        if (iVar4 != 0) {
          return iVar7;
        }
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_450,&local_438,iVar2,1,0x80,0,0);
    }
  }
  return iVar7;
}
