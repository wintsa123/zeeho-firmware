// 功能：实现 dbus_connection_unref：处理相关业务逻辑；调用 FUN_4202c04c、FUN_4202e978、FUN_4202a078、unref、dbus_connection_close，使用字符串 "dbus_connection_unref"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_unref
// 地址：0x4201a874
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_connection_unref(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 extraout_r3;
  int iVar4;
  undefined4 unaff_r4;
  int iVar5;
  undefined4 uVar6;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_unref","connection != NULL","dbus-connection.c",0xb05
                );
  }
  else {
    if (*(int *)(param_1 + 0x8c) != DAT_4204941c) {
      FUN_4202c04c(DAT_42049414,"dbus_connection_unref",
                   "connection->generation == _dbus_current_generation","dbus-connection.c",0xb06);
      return;
    }
    iVar1 = FUN_4202e978();
    if (iVar1 == 1) {
      iVar1 = FUN_4202a078(*(undefined4 *)(param_1 + 0x34));
      if (iVar1 != 0) {
        if ((int)((uint)*(byte *)(param_1 + 0x88) << 0x1f) < 0) {
          pcVar2 =
          "Most likely, the application called unref() too many times and removed a reference belonging to libdbus, since this is a shared connection.\n"
          ;
        }
        else {
          pcVar2 =
          "Most likely, the application was supposed to call dbus_connection_close(), since this is a private connection.\n"
          ;
        }
        FUN_4202c04c("The last reference on a connection was dropped without closing the connection. This is a bug in an application. See dbus_connection_unref() documentation for details.\n%s"
                     ,pcVar2);
        return;
      }
      iVar5 = param_1 + 0x40;
      uVar6 = extraout_r3;
      FUN_42025c34(*(undefined4 *)(param_1 + 0x78));
      dbus_connection_set_dispatch_status_function(param_1,0,0,0,uVar6,unaff_r4);
      dbus_connection_set_wakeup_main_function(param_1,0,0,0);
      dbus_connection_set_unix_user_function(param_1,0,0,0);
      dbus_connection_set_windows_user_function(param_1,0,0,0);
      FUN_4202b394(*(undefined4 *)(param_1 + 0x38));
      *(undefined4 *)(param_1 + 0x38) = 0;
      FUN_420299e0(*(undefined4 *)(param_1 + 0x3c));
      *(undefined4 *)(param_1 + 0x3c) = 0;
      FUN_4202b950(param_1 + 0x48);
      iVar1 = FUN_4202c6b8(iVar5);
      if (iVar1 != 0) {
        do {
          iVar3 = *(int *)(iVar1 + 8);
          iVar4 = *(int *)(iVar1 + 4);
          if (iVar4 == *(int *)(param_1 + 0x40)) {
            *(undefined4 *)(iVar3 + 4) = 0;
            FUN_420190dc(iVar3);
            *(undefined4 *)(iVar1 + 8) = 0;
            break;
          }
          *(undefined4 *)(iVar3 + 4) = 0;
          FUN_420190dc(iVar3);
          *(undefined4 *)(iVar1 + 8) = 0;
          iVar1 = iVar4;
        } while (iVar4 != 0);
      }
      FUN_4202c68c(iVar5);
      FUN_42025c48(*(undefined4 *)(param_1 + 0x78));
      FUN_4202ba24(*(undefined4 *)(param_1 + 0x50));
      *(undefined4 *)(param_1 + 0x50) = 0;
      FUN_4202c68c(iVar5);
      FUN_4202c7b8(param_1 + 0x18,0x4201905d,param_1);
      FUN_4202c68c(param_1 + 0x18);
      FUN_4202c7b8(param_1 + 0x1c,(undefined *)0x84042939,0);
      FUN_4202c68c(param_1 + 0x1c);
      FUN_42026718(*(undefined4 *)(param_1 + 0x30));
      FUN_42029fb4(*(undefined4 *)(param_1 + 0x34));
      if (*(int *)(param_1 + 0x58) != 0) {
        dbus_message_unref(*(undefined4 *)(*(int *)(param_1 + 0x58) + 8));
        thunk_FUN_4202c48c(*(undefined4 *)(param_1 + 0x58));
      }
      FUN_42029b64(param_1 + 0xc);
      FUN_42029b64(param_1 + 0x14);
      FUN_42029b30(param_1 + 0x10);
      FUN_42029b30(param_1 + 8);
      FUN_42029b24(param_1 + 0x44);
      FUN_42029b24(param_1 + 4);
      dbus_free(param_1);
      return;
    }
  }
  return;
}
