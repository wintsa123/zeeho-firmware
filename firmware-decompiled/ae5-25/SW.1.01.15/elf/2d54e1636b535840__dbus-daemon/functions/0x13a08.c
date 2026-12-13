// 功能：功能未能确认；函数体调用了 FUN_00030994、FUN_0003096c。
// 名称：FUN_00013a08
// 地址：0x13a08
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00013a08(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [24];
  uint local_28;

  FUN_00030994(auStack_60,*(undefined4 *)(param_2 + 0x1c));
  iVar1 = FUN_0003096c(auStack_70);
  if (iVar1 == 0) {
    FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    return 0;
  }
  iVar1 = FUN_00030b60(auStack_70,*(undefined4 *)(*(int *)(param_2 + 0x18) + 4));
  if ((iVar1 == 0) || (iVar1 = FUN_00031e84(auStack_70,auStack_60), iVar1 == 0)) {
    uVar3 = 0;
    FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
  }
  else {
    iVar1 = FUN_0003677c(auStack_70,auStack_40,0);
    if (iVar1 == 0) {
      uVar3 = 1;
      FUN_0002f064(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_2 + 4));
      FUN_0002f064(*(undefined4 *)(*(int *)(param_2 + 0x18) + 8),*(undefined4 *)(param_2 + 0x1c));
      param_2 = 0;
    }
    else if (*(uint *)(param_2 + 0x14) < local_28) {
      FUN_00023f68(auStack_50);
      iVar1 = FUN_00019dc4(auStack_70,auStack_50);
      if (iVar1 != 0) {
        iVar2 = FUN_00013674(param_1 + 4,*(undefined4 *)(param_2 + 0x18),auStack_60,iVar1,auStack_50
                            );
        if (iVar2 != 0) {
          uVar3 = 1;
          FUN_00019d5c(iVar1);
          goto LAB_00013ac2;
        }
        FUN_00019d5c(iVar1);
      }
      iVar1 = FUN_00024020(auStack_50,"org.freedesktop.DBus.Error.NoMemory");
      if (iVar1 == 0) {
        uVar3 = 1;
        FUN_00023fb4(auStack_50);
      }
      else {
        FUN_000241a4(auStack_50,param_4);
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 1;
    }
  }
LAB_00013ac2:
  FUN_000309b0(auStack_70);
  if (param_3 != (int *)0x0) {
    *param_3 = param_2;
  }
  return uVar3;
}
