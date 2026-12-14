// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00030994、FUN_0003096c、FUN_0002410c、FUN_000309b0、FUN_000367e4，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_00013b72，根据条件分支处理。
// 名称：FUN_00013b24
// 地址：0x13b24
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00013b24(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_60 [16];
  undefined4 local_50 [4];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];

  FUN_00030994(auStack_60,*(undefined4 *)(param_2 + 4));
  iVar1 = FUN_0003096c(local_50);
  if (iVar1 == 0) {
    FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    return 0;
  }
  iVar1 = FUN_0003096c(auStack_30);
  if (iVar1 == 0) {
    FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    FUN_000309b0(local_50);
    return 0;
  }
  iVar1 = FUN_000367e4(auStack_60,param_3);
  uVar4 = 0;
  if (iVar1 != 0) {
    FUN_00023f68(auStack_40);
LAB_00013b72:
    do {
      do {
        iVar2 = FUN_00036858(iVar1,local_50,auStack_40);
        if (iVar2 == 0) {
          uVar4 = 1;
          iVar2 = FUN_000240bc(auStack_40);
          if (iVar2 != 0) {
LAB_00013c52:
            FUN_000241a4(auStack_40,param_3);
            uVar4 = 0;
          }
          goto LAB_00013bb0;
        }
        thunk_FUN_000307cc(auStack_30,0);
        iVar2 = FUN_00037cd4(local_50,".service");
      } while (iVar2 == 0);
      iVar2 = FUN_0002f01c(*(undefined4 *)(param_2 + 8),local_50[0]);
      if (iVar2 == 0) {
        iVar2 = FUN_00030b60(auStack_30,*(undefined4 *)(param_2 + 4));
        if ((iVar2 == 0) || (iVar2 = FUN_00031e84(auStack_30,local_50), iVar2 == 0)) {
          uVar4 = 0;
          FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",
                       "Memory allocation failure in message bus");
          break;
        }
        iVar2 = FUN_00019dc4(auStack_30,auStack_40);
        if (iVar2 == 0) {
          iVar2 = FUN_00024020(auStack_40,"org.freedesktop.DBus.Error.NoMemory");
        }
        else {
          iVar3 = FUN_00013674(param_1 + 4,param_2,local_50,iVar2,auStack_40);
          if (iVar3 != 0) {
            FUN_00019d5c(iVar2);
            goto LAB_00013b72;
          }
          FUN_00019d5c(iVar2);
          iVar2 = FUN_00024020(auStack_40,"org.freedesktop.DBus.Error.NoMemory");
        }
        if (iVar2 != 0) goto LAB_00013c52;
        FUN_00023fb4(auStack_40);
        goto LAB_00013b72;
      }
      iVar2 = FUN_00013a08(param_1,iVar2,0,param_3);
      uVar4 = 0;
    } while (iVar2 != 0);
LAB_00013bb0:
    FUN_000368f4(iVar1);
  }
  FUN_000309b0(local_50);
  FUN_000309b0(auStack_30);
  return uVar4;
}
