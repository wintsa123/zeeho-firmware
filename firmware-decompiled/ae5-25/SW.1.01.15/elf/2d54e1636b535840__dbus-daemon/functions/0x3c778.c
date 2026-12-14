// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003096c、thunk_FUN_00031c7c、FUN_00035020、FUN_0003352c、socket，使用字符串 "Could not read nonce from socket (fd=%d)"，并访问全局量 LAB_0003c822，根据条件分支处理。
// 名称：FUN_0003c778
// 地址：0x3c778
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0003c778(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStack_40 [16];
  undefined4 local_30 [4];

  iVar1 = FUN_0003096c(auStack_40);
  if (iVar1 != 0) {
    iVar5 = 0x10;
    iVar1 = FUN_0003096c(local_30);
    if (iVar1 != 0) {
      do {
        while( true ) {
          uVar6 = thunk_FUN_00031c7c(param_1,local_30,iVar5);
          iVar1 = (int)uVar6;
          if (iVar1 != -1) break;
          iVar1 = FUN_00035020(auStack_40,(int)((ulonglong)uVar6 >> 0x20),0xffffffff);
          if (iVar1 == 0) {
            iVar1 = FUN_0003352c();
            if (iVar1 == 0) {
              pcVar4 = "Could not read nonce from socket (fd=%d)";
              pcVar3 = "org.freedesktop.DBus.Error.IOError";
              iVar1 = 0;
              goto LAB_0003c822;
            }
            FUN_00031ef4(100);
          }
        }
        if (iVar1 == 0) {
          FUN_000309b0(local_30);
          FUN_000309b0(auStack_40);
          FUN_00024214(param_3,"org.freedesktop.DBus.Error.IOError",
                       "Could not read nonce from socket (fd=%d)",param_1);
          return 0;
        }
        iVar2 = FUN_00030c88(auStack_40,local_30[0]);
        if (iVar2 == 0) goto LAB_0003c7e4;
        iVar5 = iVar5 - iVar1;
      } while (iVar5 != 0);
      iVar1 = FUN_00031120(auStack_40,param_2,0x10);
      if (iVar1 == 0) {
        pcVar4 = "Nonces do not match, access denied (fd=%d)";
        pcVar3 = "org.freedesktop.DBus.Error.AccessDenied";
LAB_0003c822:
        FUN_00024214(param_3,pcVar3,pcVar4,param_1);
      }
      FUN_000309b0(local_30);
      FUN_000309b0(auStack_40);
      return iVar1;
    }
  }
LAB_0003c7e4:
  FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory");
  FUN_000309b0(local_30);
  FUN_000309b0(auStack_40);
  return 0;
}
