// 功能：实现 __interceptor___aeabi_memcpy4：处理相关业务逻辑；调用 FUN_000e29fc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "memcpy"，并访问全局量 DAT_0015e9ec，根据条件分支处理。
// 名称：__interceptor___aeabi_memcpy4
// 地址：0x8117c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __interceptor___aeabi_memcpy4(uint param_1,uint param_2,uint param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uStack_448;
  uint uStack_444;
  uint uStack_440;
  uint uStack_43c;
  undefined1 *puStack_438;
  int iStack_434;
  int iStack_430;
  undefined1 auStack_42c [1024];
  int iStack_2c;

  if (DAT_0015e9ec == 0) {
    FUN_000e29fc();
    return;
  }
  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0008119e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0015b378)();
    return;
  }
  uStack_43c = param_1;
  if (DAT_0015ae5e == '\0') goto LAB_00080c7c;
  if (((param_1 != param_2) && (param_2 < param_1 + param_3)) && (param_1 < param_2 + param_3)) {
    puStack_438 = auStack_42c;
    iStack_430 = 0;
    iStack_434 = 0;
    iStack_2c = 0;
    uVar2 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    iStack_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&puStack_438,0x100,uVar2,&uStack_448,0,0,0,0);
        }
      }
      else {
        uStack_440 = (uint)*(byte *)(iVar3 + 0x6d90);
        if (uStack_440 == 0) {
          uStack_444 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          uVar7 = uStack_440;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&puStack_438,0x100,uVar2,&uStack_448,uStack_440,uStack_444,uVar6,bVar1);
          *(char *)(iVar3 + 0x6d90) = (char)uVar7;
        }
      }
    }
    iVar3 = FUN_000da72c("memcpy");
    if ((iVar3 == 0) &&
       ((iVar3 = FUN_000da774(), iVar3 == 0 || (iVar3 = FUN_000da818(&puStack_438), iVar3 == 0)))) {
      FUN_000d7730("memcpy",uStack_43c,param_3,param_2,param_3,&puStack_438);
    }
  }
  if (CARRY4(param_3,param_2)) {
    puStack_438 = auStack_42c;
    iStack_430 = 0;
    iStack_434 = 0;
    iStack_2c = 0;
    uStack_444 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    iStack_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&puStack_438,0x100,uStack_444,&uStack_448,0,0,0,0);
        }
      }
      else {
        uStack_440 = (uint)*(byte *)(iVar3 + 0x6d90);
        if (uStack_440 == 0) {
          uStack_448 = FUN_000dab68();
          uVar2 = FUN_000dab9c(iVar3);
          uVar7 = uStack_440;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&puStack_438,0x100,uStack_444,&uStack_448,uStack_440,uStack_448,uVar2,bVar1);
          *(char *)(iVar3 + 0x6d90) = (char)uVar7;
        }
      }
    }
    FUN_000d7844(param_2,param_3,&puStack_438);
  }
  if (param_3 == 0) goto LAB_00080c7c;
  if (param_3 < 0x21) {
    iVar3 = (int)*(char *)((param_2 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(param_2 & 7))) goto LAB_00080cf8;
    uVar7 = (param_3 + param_2) - 1;
    iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar7 & 7))) goto LAB_00080cf8;
LAB_00080b9c:
    uVar7 = param_2 + (param_3 >> 1);
    iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar7 & 7))) goto LAB_00080cf8;
  }
  else {
    if ((param_3 < 0x41) &&
       ((iVar3 = (int)*(char *)((param_2 >> 3) + 0x20000000), iVar3 == 0 ||
        ((int)(param_2 & 7) < iVar3)))) {
      uVar7 = param_2 + (param_3 >> 2);
      iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) {
        uVar7 = (param_3 + param_2) - 1;
        iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) {
          uVar7 = param_2 + (param_3 * 3 >> 2);
          iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) goto LAB_00080b9c;
        }
      }
    }
LAB_00080cf8:
    iVar3 = __asan_region_is_poisoned(param_2,param_3);
    if ((iVar3 != 0) && (iVar4 = FUN_000da72c("memcpy"), iVar4 == 0)) {
      iVar5 = FUN_000da774();
      if (iVar5 != 0) {
        puStack_438 = auStack_42c;
        iStack_434 = iVar4;
        iStack_430 = iVar4;
        iStack_2c = iVar4;
        uVar2 = FUN_000e833c();
        uStack_440 = (uint)DAT_001899b9;
        iStack_434 = iVar4;
        if (DAT_0015e9ec != 0) {
          iVar4 = FUN_000dbd74();
          if (iVar4 == 0) {
            if (uStack_440 == 0) {
              FUN_000e88fc(&puStack_438,0x100,uVar2,&uStack_448,0,0,0,0);
            }
          }
          else {
            uStack_444 = (uint)*(byte *)(iVar4 + 0x6d90);
            if (uStack_444 == 0) {
              uStack_448 = FUN_000dab68();
              uVar6 = FUN_000dab9c(iVar4);
              uVar7 = uStack_444;
              *(undefined1 *)(iVar4 + 0x6d90) = 1;
              FUN_000e88fc(&puStack_438,0x100,uVar2,&uStack_448,uStack_444,uStack_448,uVar6,
                           uStack_440);
              *(char *)(iVar4 + 0x6d90) = (char)uVar7;
            }
          }
        }
        iVar4 = FUN_000da818(&puStack_438);
        if (iVar4 != 0) goto LAB_00080bb0;
      }
      uVar2 = FUN_000e833c();
      FUN_000d7bcc(uVar2,&uStack_448,&puStack_438,iVar3,0,param_3,0,0);
    }
  }
LAB_00080bb0:
  iVar3 = param_3 + uStack_43c;
  if (CARRY4(param_3,uStack_43c)) {
    puStack_438 = auStack_42c;
    iStack_430 = 0;
    iStack_434 = 0;
    iStack_2c = 0;
    uStack_440 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    iStack_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&puStack_438,0x100,uStack_440,&uStack_448,0,0,0,0);
        }
      }
      else {
        uStack_444 = (uint)*(byte *)(iVar4 + 0x6d90);
        if (uStack_444 == 0) {
          uStack_448 = FUN_000dab68();
          uVar2 = FUN_000dab9c(iVar4);
          uVar7 = uStack_444;
          *(undefined1 *)(iVar4 + 0x6d90) = 1;
          FUN_000e88fc(&puStack_438,0x100,uStack_440,&uStack_448,uStack_444,uStack_448,uVar2,bVar1);
          *(char *)(iVar4 + 0x6d90) = (char)uVar7;
        }
      }
    }
    FUN_000d7844(uStack_43c,param_3,&puStack_438);
  }
  if (param_3 < 0x21) {
    iVar4 = (int)*(char *)((uStack_43c >> 3) + 0x20000000);
    if ((iVar4 == 0) || ((int)(uStack_43c & 7) < iVar4)) {
      uVar7 = iVar3 - 1;
      iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) {
LAB_00080c44:
        uVar7 = uStack_43c + (param_3 >> 1);
        iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) goto LAB_00080c7c;
      }
    }
  }
  else if ((param_3 < 0x41) &&
          ((iVar4 = (int)*(char *)((uStack_43c >> 3) + 0x20000000), iVar4 == 0 ||
           ((int)(uStack_43c & 7) < iVar4)))) {
    uVar7 = uStack_43c + (param_3 >> 2);
    iVar4 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
    if ((iVar4 == 0) || ((int)(uVar7 & 7) < iVar4)) {
      uVar7 = iVar3 - 1;
      iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) {
        uVar7 = uStack_43c + (param_3 * 3 >> 2);
        iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) goto LAB_00080c44;
      }
    }
  }
  iVar3 = __asan_region_is_poisoned(uStack_43c,param_3);
  if ((iVar3 != 0) && (iVar4 = FUN_000da72c("memcpy"), iVar4 == 0)) {
    iVar5 = FUN_000da774();
    if (iVar5 != 0) {
      puStack_438 = auStack_42c;
      iStack_434 = iVar4;
      iStack_430 = iVar4;
      iStack_2c = iVar4;
      uVar2 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      iStack_434 = iVar4;
      if (DAT_0015e9ec != 0) {
        iVar4 = FUN_000dbd74();
        if (iVar4 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&puStack_438,0x100,uVar2,&uStack_448,0,0,0,0);
          }
        }
        else {
          uStack_440 = (uint)*(byte *)(iVar4 + 0x6d90);
          if (uStack_440 == 0) {
            uStack_444 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar4);
            uVar7 = uStack_440;
            *(undefined1 *)(iVar4 + 0x6d90) = 1;
            FUN_000e88fc(&puStack_438,0x100,uVar2,&uStack_448,uStack_440,uStack_444,uVar6,bVar1);
            *(char *)(iVar4 + 0x6d90) = (char)uVar7;
          }
        }
      }
      iVar4 = FUN_000da818(&puStack_438);
      if (iVar4 != 0) goto LAB_00080c7c;
    }
    uVar2 = FUN_000e833c();
    FUN_000d7bcc(uVar2,&uStack_448,&puStack_438,iVar3,1,param_3,0,0);
  }
LAB_00080c7c:
  (*DAT_0015b378)(uStack_43c,param_2,param_3);
  return;
}
