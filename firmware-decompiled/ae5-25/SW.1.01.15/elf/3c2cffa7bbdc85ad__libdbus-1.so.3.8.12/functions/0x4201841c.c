// 功能：实现 dbus_bus_get：查询、读取或获取所需数据；调用 block、FUN_4202c04c、dbus_error_is_set、FUN_42029ca0、dbus_set_error_const，使用字符串 "internal_bus_get"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_bus_get
// 地址：0x4201841c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x42018118) */
/* WARNING: Removing unreachable block (ram,0x42018128) */

int dbus_bus_get(uint param_1,int param_2)

{
  int iVar1;
  char *__s1;
  int iVar2;
  uint uVar3;
  int local_4c;
  undefined1 auStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  uint local_30;
  undefined4 uStack_2c;

  if (2 < param_1) {
    FUN_4202c04c(DAT_42049414,"internal_bus_get","type >= 0 && type < N_BUS_TYPES","dbus-bus.c",
                 0x1a9);
    return 0;
  }
  if ((param_2 != 0) && (iVar1 = dbus_error_is_set(param_2), iVar1 != 0)) {
    FUN_4202c04c(DAT_42049414,"internal_bus_get","(error) == NULL || !dbus_error_is_set ((error))",
                 "dbus-bus.c",0x1aa);
    return 0;
  }
  iVar1 = FUN_42029ca0(5);
  if (iVar1 == 0) {
    dbus_set_error_const(param_2,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
    return 0;
  }
  if (DAT_4204943c == 0) {
    DAT_42049424 = DAT_4204943c;
    DAT_42049428 = DAT_4204943c;
    DAT_4204942c = DAT_4204943c;
    if ((DAT_42049434 != 0) ||
       ((iVar1 = FUN_42017cfc(&DAT_42049434,"DBUS_SYSTEM_BUS_ADDRESS"), iVar1 != 0 &&
        ((DAT_42049434 != 0 ||
         (DAT_42049434 = FUN_4202c0b8("unix:path=/usr/local/var/run/dbus/system_bus_socket"),
         DAT_42049434 != 0)))))) {
      if ((DAT_42049430 == 0) &&
         (FUN_42017cfc(&DAT_42049430,"DBUS_SESSION_BUS_ADDRESS"), iVar1 = DAT_42049430,
         DAT_42049430 == 0)) {
        uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_38 = 0;
        local_30 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) | 1;
        iVar2 = FUN_4202d4dc(auStack_48);
        if (iVar2 != 0) {
          local_4c = iVar1;
          iVar1 = FUN_42030020(&local_4c,auStack_48,&local_38);
          if (local_4c != 0) {
            if (iVar1 == 0) {
              iVar1 = dbus_error_is_set(&local_38);
              if (iVar1 == 0) {
                FUN_4202bff8("Dynamic session lookup supported but failed silently\n");
                FUN_4202d520(auStack_48);
              }
              else {
                FUN_4202bff8("Dynamic session lookup supported but failed: %s\n",uStack_34);
                FUN_4202d520(auStack_48);
              }
              goto LAB_4201823c;
            }
            iVar1 = FUN_4202d5d8(auStack_48,&DAT_42049430);
          }
          FUN_4202d520(auStack_48);
          if ((iVar1 != 0) &&
             ((DAT_42049430 != 0 || (DAT_42049430 = FUN_4202c0b8("autolaunch:"), DAT_42049430 != 0))
             )) goto LAB_420180c8;
        }
      }
      else {
LAB_420180c8:
        if (DAT_42049438 == 0) {
          iVar1 = FUN_42017cfc(&DAT_42049438,"DBUS_STARTER_ADDRESS");
          if (iVar1 == 0) goto LAB_4201823c;
          if (DAT_42049438 != 0) goto LAB_420180d4;
          if ((DAT_42049430 != 0) && (DAT_42049438 = FUN_4202c0b8(), DAT_42049438 == 0))
          goto LAB_4201823c;
        }
        else {
LAB_420180d4:
          __s1 = (char *)FUN_42031644("DBUS_STARTER_BUS_TYPE");
          if (__s1 != (char *)0x0) {
            iVar1 = strcmp(__s1,"system");
            if (iVar1 == 0) {
              DAT_420493c4 = 1;
            }
            else {
              iVar1 = strcmp(__s1,"session");
              if (iVar1 == 0) {
                DAT_420493c4 = 0;
              }
            }
          }
        }
        iVar1 = FUN_4202d180(0x42017d21,0);
        if (iVar1 != 0) {
          DAT_4204943c = 1;
          goto LAB_4201810e;
        }
      }
    }
LAB_4201823c:
    iVar1 = 0;
    dbus_set_error_const(param_2,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
  }
  else {
LAB_4201810e:
    uVar3 = param_1;
    if ((param_1 == 2) && (uVar3 = DAT_420493c4, (&DAT_42049430)[DAT_420493c4] == 0)) {
      uVar3 = 2;
    }
    iVar1 = (&DAT_42049424)[uVar3];
    if (iVar1 == 0) {
      if ((&DAT_42049430)[param_1] == 0) {
        iVar1 = 0;
        dbus_set_error(param_2,"org.freedesktop.DBus.Error.Failed",
                       "Unable to determine the address of the message bus (try \'man dbus-launch\' and \'man dbus-daemon\' for help)"
                      );
      }
      else {
        iVar1 = dbus_connection_open((&DAT_42049430)[param_1],param_2);
        if (iVar1 != 0) {
          iVar2 = dbus_bus_register(iVar1,param_2);
          if (iVar2 == 0) {
            FUN_4201b660(iVar1);
            dbus_connection_unref(iVar1);
            iVar1 = 0;
          }
          else {
            (&DAT_42049424)[uVar3] = iVar1;
            dbus_connection_set_exit_on_disconnect(iVar1,1);
            FUN_42029ca0(6);
            iVar2 = FUN_42017dcc(iVar1);
            *(byte *)(iVar2 + 8) = *(byte *)(iVar2 + 8) | 1;
            FUN_42029b98(6);
          }
        }
      }
    }
    else {
      dbus_connection_ref(iVar1);
    }
  }
  FUN_42029b98(5);
  return iVar1;
}
