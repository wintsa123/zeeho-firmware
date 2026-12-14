// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 thunk_FUN_000307cc、FUN_00030ce8、FUN_000343ec、FUN_0003096c、FUN_00023f68，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_00038c2c，根据条件分支处理。
// 名称：FUN_00038bd8
// 地址：0x38bd8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

uint FUN_00038bd8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_54;
  undefined1 auStack_50 [4];
  int local_4c;
  undefined1 auStack_40 [4];
  int local_3c;
  undefined1 auStack_30 [4];
  int local_2c;

  if (*(int *)(param_1 + 0x60) < 0) {
    iVar1 = param_1 + 100;
    thunk_FUN_000307cc(iVar1,0);
    if (0 < *(int *)(param_2 + 4)) {
      if (0 < *(int *)(param_1 + 0x34)) goto LAB_00038c2c;
      iVar2 = FUN_00030ce8(param_2,0,param_1 + 0x30);
      if (iVar2 == 0) {
        return 0;
      }
    }
    iVar2 = FUN_000343ec(*(undefined4 *)(param_1 + 0x48),param_2);
    if (iVar2 == 0) goto LAB_00038c2c;
    iVar2 = FUN_0003096c(auStack_50);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_0003096c(auStack_40);
    uVar3 = 0;
    if (iVar2 == 0) goto LAB_00038d78;
    if (*(int *)(param_1 + 0x5c) == 0) {
LAB_00038e44:
      FUN_00023f68(auStack_30);
      iVar2 = FUN_0003b770(*(undefined4 *)(param_1 + 0x48),param_1 + 0x4c,auStack_30);
      *(int *)(param_1 + 0x5c) = iVar2;
      if (iVar2 != 0) goto LAB_00038c88;
      iVar1 = FUN_00024020(auStack_30,"org.freedesktop.DBus.Error.NoMemory");
      if (iVar1 != 0) {
        FUN_00023fb4(auStack_30);
        uVar3 = 0;
        goto LAB_00038d32;
      }
    }
    else {
      iVar2 = FUN_0003b9dc(*(int *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x48));
      if (iVar2 == 0) {
        FUN_0003b67c(*(undefined4 *)(param_1 + 0x5c));
        *(undefined4 *)(param_1 + 0x5c) = 0;
        goto LAB_00038e44;
      }
      if (*(int *)(param_1 + 0x5c) == 0) goto LAB_00038e44;
LAB_00038c88:
      FUN_00023f68(auStack_30);
      iVar2 = FUN_0003b97c(*(undefined4 *)(param_1 + 0x5c),auStack_30);
      *(int *)(param_1 + 0x60) = iVar2;
      if (-1 < iVar2) {
        iVar2 = FUN_00030ce8(param_1 + 0x4c,0,auStack_40,local_3c);
        if ((((iVar2 != 0) && (iVar2 = FUN_00030b60(auStack_40,&DAT_00040040), iVar2 != 0)) &&
            (iVar2 = FUN_00034c80(auStack_40,*(undefined4 *)(param_1 + 0x60)), iVar2 != 0)) &&
           ((iVar2 = FUN_00030b60(auStack_40,&DAT_00040040), iVar2 != 0 &&
            (iVar2 = FUN_00032770(auStack_50,0x10), iVar2 != 0)))) {
          thunk_FUN_000307cc(iVar1,0);
          iVar1 = FUN_00031280(auStack_50,0,iVar1);
          if ((iVar1 != 0) &&
             ((iVar1 = FUN_00031280(auStack_50,0,auStack_40,local_3c), iVar1 != 0 &&
              (iVar1 = FUN_00038a64(param_1,auStack_40), iVar1 != 0)))) {
            uVar3 = 1;
            *(undefined **)(param_1 + 0x28) = &DAT_00058e4c;
            goto LAB_00038d32;
          }
        }
        uVar3 = 0;
        goto LAB_00038d32;
      }
    }
    iVar1 = FUN_00038624(param_1);
    uVar3 = (uint)(iVar1 != 0);
    FUN_00023fb4(auStack_30);
LAB_00038d32:
    FUN_000315ac(auStack_50);
    FUN_000309b0(auStack_50);
    FUN_000315ac(auStack_40);
    FUN_000309b0(auStack_40);
    return uVar3;
  }
  iVar1 = FUN_00030f7c(param_2,0,&local_54);
  if (iVar1 == 0) {
LAB_00038c2c:
    uVar3 = FUN_00038624(param_1);
    return uVar3;
  }
  iVar1 = FUN_0003096c(auStack_50);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_0003096c(auStack_40);
  uVar3 = 0;
  if (iVar1 == 0) goto LAB_00038d78;
  iVar1 = thunk_FUN_0003090c(param_2,0,local_54,auStack_50,0);
  if (iVar1 == 0) {
LAB_00038d6a:
    uVar3 = 0;
  }
  else {
    FUN_00030fc0(param_2,local_54,&local_54);
    iVar1 = thunk_FUN_0003090c(param_2,local_54,*(int *)(param_2 + 4) - local_54,auStack_40,0);
    if (iVar1 == 0) goto LAB_00038d6a;
    if ((local_4c == 0) || (local_3c == 0)) {
      iVar1 = FUN_00038624(param_1);
      uVar3 = (uint)(iVar1 != 0);
    }
    else {
      iVar1 = FUN_0003096c(auStack_30);
      if (iVar1 == 0) goto LAB_00038d6a;
      iVar1 = FUN_00038b04(param_1 + 0x5c,*(undefined4 *)(param_1 + 0x60),param_1 + 100,auStack_50,
                           auStack_30);
      if (iVar1 == 0) {
LAB_00038ea0:
        uVar3 = 0;
      }
      else if ((local_2c == 0) || (iVar1 = FUN_000310e8(auStack_40,auStack_30), iVar1 == 0)) {
        iVar1 = FUN_00038624(param_1);
        uVar3 = (uint)(iVar1 != 0);
      }
      else {
        iVar1 = FUN_00023c30(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48));
        if ((iVar1 == 0) ||
           (iVar1 = FUN_00023bd0(*(undefined4 *)(param_1 + 0x44),0,*(undefined4 *)(param_1 + 0x40)),
           iVar1 == 0)) goto LAB_00038ea0;
        iVar1 = FUN_00038574(param_1);
        uVar3 = 0;
        if (iVar1 != 0) {
          uVar3 = 1;
        }
      }
      FUN_000315ac(auStack_30);
      FUN_000309b0(auStack_30);
    }
  }
  FUN_000315ac(auStack_40);
  FUN_000309b0(auStack_40);
LAB_00038d78:
  FUN_000309b0(auStack_50);
  return uVar3;
}
