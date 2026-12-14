// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_00031e08、FUN_0002d508、unref、dbus_connection_close，使用字符串 "dbus_connection_unref"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00020ff0
// 地址：0x20ff0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00020ff0(int param_1)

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
    FUN_0002f4dc(DAT_00059358,"dbus_connection_unref","connection != NULL","dbus-connection.c",0xb05
                );
  }
  else {
    if (*(int *)(param_1 + 0x8c) != DAT_00059360) {
      FUN_0002f4dc(DAT_00059358,"dbus_connection_unref",
                   "connection->generation == _dbus_current_generation","dbus-connection.c",0xb06);
      return;
    }
    iVar1 = FUN_00031e08();
    if (iVar1 == 1) {
      iVar1 = FUN_0002d508(*(undefined4 *)(param_1 + 0x34));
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
        FUN_0002f4dc("The last reference on a connection was dropped without closing the connection. This is a bug in an application. See dbus_connection_unref() documentation for details.\n%s"
                     ,pcVar2);
        return;
      }
      iVar5 = param_1 + 0x40;
      uVar6 = extraout_r3;
      FUN_0002a760(*(undefined4 *)(param_1 + 0x78));
      FUN_000205b4(param_1,0,0,0,uVar6,unaff_r4);
      FUN_00020530(param_1,0,0,0);
      FUN_000209ac(param_1,0,0,0);
      FUN_00020ae4(param_1,0,0,0);
      FUN_0002e824(*(undefined4 *)(param_1 + 0x38));
      *(undefined4 *)(param_1 + 0x38) = 0;
      FUN_0002ce70(*(undefined4 *)(param_1 + 0x3c));
      *(undefined4 *)(param_1 + 0x3c) = 0;
      FUN_0002ede0(param_1 + 0x48);
      iVar1 = FUN_0002fb48(iVar5);
      if (iVar1 != 0) {
        do {
          iVar3 = *(int *)(iVar1 + 8);
          iVar4 = *(int *)(iVar1 + 4);
          if (iVar4 == *(int *)(param_1 + 0x40)) {
            *(undefined4 *)(iVar3 + 4) = 0;
            FUN_0001f858(iVar3);
            *(undefined4 *)(iVar1 + 8) = 0;
            break;
          }
          *(undefined4 *)(iVar3 + 4) = 0;
          FUN_0001f858(iVar3);
          *(undefined4 *)(iVar1 + 8) = 0;
          iVar1 = iVar4;
        } while (iVar4 != 0);
      }
      FUN_0002fb1c(iVar5);
      FUN_0002a774(*(undefined4 *)(param_1 + 0x78));
      FUN_0002eeb4(*(undefined4 *)(param_1 + 0x50));
      *(undefined4 *)(param_1 + 0x50) = 0;
      FUN_0002fb1c(iVar5);
      FUN_0002fc48(param_1 + 0x18,&UNK_0001f7d9,param_1);
      FUN_0002fb1c(param_1 + 0x18);
      FUN_0002fc48(param_1 + 0x1c,FUN_00026440 + 1,0);
      FUN_0002fb1c(param_1 + 0x1c);
      FUN_0002b244(*(undefined4 *)(param_1 + 0x30));
      FUN_0002d444(*(undefined4 *)(param_1 + 0x34));
      if (*(int *)(param_1 + 0x58) != 0) {
        FUN_00026440(*(undefined4 *)(*(int *)(param_1 + 0x58) + 8));
        FUN_0002f9b4(*(undefined4 *)(param_1 + 0x58));
      }
      FUN_0002cff4(param_1 + 0xc);
      FUN_0002cff4(param_1 + 0x14);
      FUN_0002cfc0(param_1 + 0x10);
      FUN_0002cfc0(param_1 + 8);
      FUN_0002cfb4(param_1 + 0x44);
      FUN_0002cfb4(param_1 + 4);
      FUN_000305a8(param_1);
      return;
    }
  }
  return;
}
