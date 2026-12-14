// 功能：实现 dbus_connection_open：初始化、分配或创建对象并建立所需关联；调用 FUN_4202c04c、dbus_error_is_set、dbus_parse_address、FUN_42029ca0、FUN_4202b9a8，使用字符串 "dbus_connection_open"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_open
// 地址：0x4201ba1c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int dbus_connection_open(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int local_50;
  int local_4c [3];
  uint local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  uint local_30;
  undefined4 uStack_2c;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_open","address != NULL","dbus-connection.c");
  }
  else {
    if ((param_2 == 0) || (iVar6 = dbus_error_is_set(param_2), iVar6 == 0)) {
      local_4c[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar1 = local_4c + 1;
      local_4c[1] = 0;
      local_38 = 0;
      local_40 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) | 1;
      local_30 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) | 1;
      uStack_34 = local_4c[2];
      uStack_2c = uStack_3c;
      iVar2 = dbus_parse_address(param_1,&local_50,local_4c,param_2);
      iVar6 = 0;
      if (iVar2 != 0) {
        if (0 < local_4c[0]) {
          iVar2 = 0;
          do {
            uVar7 = *(undefined4 *)(local_50 + iVar2 * 4);
            iVar6 = FUN_42029ca0(10);
            if (iVar6 != 0) {
              if (DAT_42049444 == 0) {
                DAT_42049444 = FUN_4202b9a8(0,(undefined *)0x8405a231);
                if (DAT_42049444 == 0) {
                  FUN_42029b98(10);
                }
                else {
                  iVar6 = FUN_4202d180(0x4201bb65,0);
                  if (iVar6 != 0) goto LAB_4201b8c8;
                  FUN_4202ba24(DAT_42049444);
                  DAT_42049444 = iVar6;
                  FUN_42029b98(10);
                }
                goto LAB_4201b8d6;
              }
              iVar6 = dbus_address_entry_get_value(uVar7,&DAT_42033198);
              if ((iVar6 == 0) || (iVar6 = FUN_4202bb8c(DAT_42049444,iVar6), iVar6 == 0)) {
LAB_4201b8c8:
                FUN_42029b98(10);
                goto LAB_4201b7d2;
              }
              FUN_42029b3c(*(undefined4 *)(iVar6 + 4));
              *(byte *)(iVar6 + 0x88) = *(byte *)(iVar6 + 0x88) | 0x20;
              iVar3 = FUN_4202a078(*(undefined4 *)(iVar6 + 0x34));
              if (iVar3 == 0) {
                FUN_42019184(iVar6);
                goto LAB_4201b8c8;
              }
              FUN_420197b4(iVar6);
              FUN_42019184(iVar6);
              FUN_42029b98(10);
LAB_4201b7fa:
              dbus_error_free(&local_38);
              goto LAB_4201b800;
            }
LAB_4201b8d6:
            dbus_set_error_const(piVar1,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
LAB_4201b7d2:
            iVar3 = FUN_42029dfc(*(undefined4 *)(local_50 + iVar2 * 4),piVar1);
            if (iVar3 != 0) {
              iVar6 = FUN_42019530();
              FUN_42029fb4(iVar3);
              if (iVar6 == 0) {
                dbus_set_error_const(piVar1,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
              }
              else {
                *(byte *)(iVar6 + 0x88) = *(byte *)(iVar6 + 0x88) | 1;
                iVar3 = dbus_address_entry_get_value
                                  (*(undefined4 *)(local_50 + iVar2 * 4),&DAT_42033198);
                FUN_42029b3c(*(undefined4 *)(iVar6 + 4));
                *(byte *)(iVar6 + 0x88) = *(byte *)(iVar6 + 0x88) | 0x20;
                FUN_420197b4(iVar6);
                if (iVar3 == 0) {
                  iVar3 = FUN_42029ca0(10);
                  if (iVar3 != 0) {
                    iVar3 = FUN_4202c528(&DAT_42049448,iVar6);
                    if (iVar3 != 0) {
LAB_4201b998:
                      FUN_42029b98(10);
                      FUN_42019184(iVar6);
                      goto LAB_4201b7fa;
                    }
LAB_4201b824:
                    FUN_42029b98(10);
                  }
                }
                else {
                  iVar4 = FUN_4202c0b8(iVar3);
                  if (iVar4 != 0) {
                    iVar3 = FUN_4202c0b8(iVar3);
                    if (iVar3 != 0) {
                      iVar5 = FUN_42029ca0(10);
                      if (iVar5 != 0) {
                        iVar5 = FUN_4202bf58(DAT_42049444,iVar4,iVar6);
                        if (iVar5 == 0) {
                          dbus_free(iVar4);
                          dbus_free(iVar3);
                          goto LAB_4201b824;
                        }
                        *(int *)(iVar6 + 0x7c) = iVar3;
                        goto LAB_4201b998;
                      }
                      dbus_free(iVar3);
                    }
                    dbus_free(iVar4);
                  }
                }
                dbus_set_error_const(piVar1,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
                FUN_4201b638(iVar6);
                dbus_connection_unref(iVar6);
              }
            }
            if (iVar2 == 0) {
              dbus_move_error(piVar1,&local_38);
            }
            else {
              dbus_error_free(piVar1);
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < local_4c[0]);
        }
        dbus_move_error(&local_38,param_2);
        iVar6 = 0;
LAB_4201b800:
        dbus_address_entries_free(local_50);
      }
      return iVar6;
    }
    FUN_4202c04c(DAT_42049414,"dbus_connection_open",
                 "(error) == NULL || !dbus_error_is_set ((error))","dbus-connection.c");
  }
  return 0;
}
