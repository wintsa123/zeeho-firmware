// 功能：功能未能确认；可见对 dbus_watch_get_socket、dbus_server_unref 的调用。
// 名称：FUN_42027590
// 地址：0x42027590
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42027590(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;

  FUN_42029b3c(*(undefined4 *)(param_3 + 8));
  *(byte *)(param_3 + 0x58) = *(byte *)(param_3 + 0x58) | 2;
  if (param_2 << 0x1f < 0) {
    dbus_watch_get_socket(param_1);
    if (*(int *)(param_3 + 0x6c) == 0) {
      iVar1 = FUN_4202f1cc();
    }
    else {
      iVar1 = FUN_42025668();
    }
    if (iVar1 < 0) {
      FUN_4203009c();
      *(byte *)(param_3 + 0x58) = *(byte *)(param_3 + 0x58) & 0xfd;
      FUN_42029b4c(*(undefined4 *)(param_3 + 8));
      return 1;
    }
    iVar2 = FUN_4202f388(iVar1,0);
    if (iVar2 == 0) {
      *(byte *)(param_3 + 0x58) = *(byte *)(param_3 + 0x58) & 0xfd;
      FUN_42029b4c(*(undefined4 *)(param_3 + 8));
    }
    else {
      iVar2 = FUN_4202af70(iVar1,param_3 + 0x1c,0);
      if (iVar2 == 0) {
        thunk_FUN_4202f2a0(iVar1,0);
        *(byte *)(param_3 + 0x58) = *(byte *)(param_3 + 0x58) & 0xfd;
        FUN_42029b4c(*(undefined4 *)(param_3 + 8));
      }
      else {
        iVar1 = FUN_4202a638(iVar2,*(undefined4 *)(param_3 + 0x54));
        if (iVar1 == 0) {
          FUN_42029fb4(iVar2);
        }
        else {
          iVar1 = FUN_42019530();
          FUN_42029fb4(iVar2);
          if (iVar1 != 0) {
            pcVar3 = *(code **)(param_3 + 0x48);
            uVar4 = *(undefined4 *)(param_3 + 0x4c);
            thunk_FUN_4202e95c(param_3);
            *(byte *)(param_3 + 0x58) = *(byte *)(param_3 + 0x58) & 0xfd;
            FUN_42029b4c(*(undefined4 *)(param_3 + 8));
            if (pcVar3 != (code *)0x0) {
              (*pcVar3)(param_3,iVar1,uVar4);
            }
            dbus_server_unref(param_3);
            FUN_4201b680(iVar1);
            dbus_connection_unref(iVar1);
            return 1;
          }
        }
        *(byte *)(param_3 + 0x58) = *(byte *)(param_3 + 0x58) & 0xfd;
        FUN_42029b4c(*(undefined4 *)(param_3 + 8));
      }
    }
  }
  return 1;
}
