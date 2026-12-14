// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202b2f0、FUN_4202993c、FUN_4202b394、FUN_4202b9a8、dbus_malloc0，使用字符串 "/org/freedesktop/DBus/Local"，并访问全局量 LAB_4201a714_1，根据条件分支处理。
// 名称：FUN_42019530
// 地址：0x42019530
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_42019530(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;

  iVar1 = FUN_4202b2f0();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_4202993c();
  if (iVar2 == 0) {
    FUN_4202b394(iVar1);
    return 0;
  }
  iVar3 = FUN_4202b9a8(1,0,&LAB_4201a714_1);
  if (iVar3 == 0) {
    iVar8 = 0;
    iVar7 = 0;
    goto LAB_4201972a;
  }
  iVar4 = dbus_malloc0(0x90);
  if (iVar4 == 0) {
    iVar7 = 0;
    iVar8 = 0;
  }
  else {
    FUN_42029c58(iVar4 + 4);
    if (*(int *)(iVar4 + 4) == 0) {
LAB_420196f8:
      iVar8 = 0;
      iVar7 = iVar8;
    }
    else {
      FUN_42029c6c(iVar4 + 0x10);
      if (*(int *)(iVar4 + 0x10) == 0) goto LAB_420196f8;
      FUN_42029c6c(iVar4 + 8);
      if (*(int *)(iVar4 + 8) == 0) goto LAB_420196f8;
      FUN_42029c94(iVar4 + 0xc);
      if (*(int *)(iVar4 + 0xc) == 0) goto LAB_420196f8;
      FUN_42029c94(iVar4 + 0x14);
      if (*(int *)(iVar4 + 0x14) == 0) goto LAB_420196f8;
      FUN_42029c58(iVar4 + 0x44);
      if (*(int *)(iVar4 + 0x44) == 0) {
        iVar8 = 0;
        iVar7 = 0;
      }
      else {
        iVar5 = dbus_message_new_signal
                          ("/org/freedesktop/DBus/Local","org.freedesktop.DBus.Local","Disconnected"
                          );
        if (iVar5 == 0) {
          iVar8 = 0;
          iVar7 = 0;
        }
        else {
          iVar6 = thunk_FUN_4202c4c8();
          if (iVar6 == 0) {
            dbus_message_unref(iVar5);
            iVar8 = 0;
            iVar7 = 0;
          }
          else {
            iVar7 = FUN_420266d4();
            if (iVar7 == 0) {
              iVar8 = 0;
            }
            else {
              iVar8 = FUN_42025a60(iVar4);
              if (iVar8 != 0) {
                if (DAT_42049440 != 0) {
                  FUN_4202f000();
                }
                FUN_4202e95c(iVar4);
                *(undefined4 *)(iVar4 + 0x40) = 0;
                *(undefined4 *)(iVar4 + 0x74) = 1;
                *(undefined4 *)(iVar4 + 0x34) = param_1;
                *(int *)(iVar4 + 0x38) = iVar1;
                *(int *)(iVar4 + 0x3c) = iVar2;
                *(byte *)(iVar4 + 0x88) = *(byte *)(iVar4 + 0x88) & 0xe0;
                *(int *)(iVar4 + 0x50) = iVar3;
                *(int *)(iVar4 + 0x30) = iVar7;
                *(int *)(iVar4 + 0x78) = iVar8;
                *(undefined4 *)(iVar4 + 0x8c) = DAT_4204941c;
                FUN_4202b894(iVar4 + 0x48);
                *(undefined4 *)(iVar4 + 0x54) = 1;
                *(int *)(iVar4 + 0x58) = iVar6;
                FUN_42029b3c(*(undefined4 *)(iVar4 + 4));
                *(byte *)(iVar4 + 0x88) = *(byte *)(iVar4 + 0x88) | 0x20;
                iVar9 = FUN_4202a2a8(param_1,iVar4);
                if (iVar9 != 0) {
                  FUN_42029fac(param_1);
                  FUN_42019184(iVar4);
                  return iVar4;
                }
                FUN_42019184(iVar4);
              }
            }
            dbus_message_unref(iVar5);
            thunk_FUN_4202c48c(iVar6);
          }
        }
      }
    }
    local_34 = iVar4 + 0x44;
    local_38 = iVar4 + 0x14;
    local_3c = iVar4 + 0xc;
    local_40 = iVar4 + 8;
    FUN_42029b64(local_38);
    FUN_42029b64(local_3c);
    FUN_42029b24(iVar4 + 4);
    FUN_42029b30(iVar4 + 0x10);
    FUN_42029b30(local_40);
    FUN_42029b24(local_34);
    dbus_free(iVar4);
  }
  FUN_4202ba24(iVar3);
LAB_4201972a:
  FUN_4202b394(iVar1);
  FUN_420299e0(iVar2);
  if (iVar7 != 0) {
    FUN_42026718(iVar7);
  }
  if (iVar8 == 0) {
    return 0;
  }
  FUN_42025c48(iVar8);
  return 0;
}
