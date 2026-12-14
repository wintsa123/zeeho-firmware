// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_address_entry_get_method、strcmp、dbus_address_entry_get_value、FUN_42016000、FUN_4202d4dc，使用字符串 "unix"，并访问全局量 DAT_42036880，根据条件分支处理。
// 名称：FUN_42027cd0
// 地址：0x42027cd0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42027cd0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char *__s1;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_48 [4];
  undefined1 auStack_38 [20];

  *param_2 = 0;
  __s1 = (char *)dbus_address_entry_get_method();
  iVar1 = strcmp(__s1,"unix");
  if (iVar1 == 0) {
    iVar1 = dbus_address_entry_get_value(param_1,"path");
    iVar5 = dbus_address_entry_get_value(param_1,"tmpdir");
    iVar2 = dbus_address_entry_get_value(param_1,"abstract");
    if (iVar1 == 0 && iVar5 == 0) {
      if (iVar2 == 0) {
        FUN_42016000(param_3,&DAT_42036880,"path or tmpdir or abstract",0);
        return 2;
      }
    }
    else {
      if ((iVar1 != 0 && (iVar5 != 0 || iVar2 != 0)) || (iVar5 != 0 && iVar2 != 0)) {
        FUN_42016000(param_3,0,0,
                     "cannot specify two of \"path\" and \"tmpdir\" and \"abstract\" at the same time"
                    );
        return 2;
      }
      if (iVar5 != 0) {
        iVar1 = FUN_4202d4dc(local_48);
        if (iVar1 == 0) {
          dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
        }
        else {
          iVar1 = FUN_4202d4dc(auStack_38);
          if (iVar1 == 0) {
            FUN_4202d520(local_48);
            dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
          }
          else {
            iVar1 = FUN_4202d6d0(auStack_38,"dbus-");
            if ((((iVar1 != 0) && (iVar1 = FUN_42031944(auStack_38,10), iVar1 != 0)) &&
                (iVar1 = FUN_4202d6d0(local_48,iVar5), iVar1 != 0)) &&
               (iVar1 = FUN_4202e9f4(local_48,auStack_38), iVar1 != 0)) {
              iVar1 = FUN_42027bd0(local_48[0],0,param_3);
              *param_2 = iVar1;
              FUN_4202d520(local_48);
              FUN_4202d520(auStack_38);
              iVar1 = *param_2;
              goto LAB_42027e4a;
            }
            FUN_4202d520(local_48);
            FUN_4202d520(auStack_38);
            dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
          }
        }
        return 3;
      }
      if (iVar1 != 0) {
        iVar1 = FUN_42027bd0(iVar1,0,param_3);
        *param_2 = iVar1;
        goto LAB_42027e4a;
      }
    }
    iVar1 = FUN_42027bd0(iVar2,1,param_3);
    *param_2 = iVar1;
LAB_42027e4a:
    if (iVar1 == 0) {
      uVar4 = 3;
    }
    else {
      uVar4 = 1;
    }
    return uVar4;
  }
  iVar1 = strcmp(__s1,"systemd");
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_4202f62c(local_48,param_3);
  if (iVar1 < 0) {
    return 3;
  }
  iVar2 = FUN_4202d4dc(auStack_38);
  iVar5 = 0;
  if (iVar2 == 0) {
    dbus_set_error_const(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
    if (iVar1 == 0) goto LAB_42027d7c;
  }
  else {
    if (iVar1 == 0) {
      iVar1 = FUN_420276a8(local_48[0],0,auStack_38,0);
      *param_2 = iVar1;
      if (iVar1 != 0) {
LAB_42027e90:
        dbus_free(local_48[0]);
        return 1;
      }
      dbus_set_error_const(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
      goto LAB_42027d7c;
    }
    iVar2 = 0;
    do {
      iVar3 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      iVar3 = FUN_420303b8(*(undefined4 *)(local_48[0] + iVar3),auStack_38,param_3);
      if (iVar3 == 0) goto LAB_42027d6a;
      if (iVar1 == iVar2) {
        iVar2 = FUN_420276a8(local_48[0],iVar1,auStack_38,0);
        *param_2 = iVar2;
        if (iVar2 != 0) goto LAB_42027e90;
        dbus_set_error_const(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
        goto LAB_42027d6a;
      }
      iVar3 = FUN_4202d6d0(auStack_38,&DAT_420322b0);
    } while (iVar3 != 0);
    dbus_set_error_const(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
  }
LAB_42027d6a:
  do {
    iVar2 = iVar5 * 4;
    iVar5 = iVar5 + 1;
    thunk_FUN_4202f2a0(*(undefined4 *)(local_48[0] + iVar2),0);
  } while (iVar5 < iVar1);
LAB_42027d7c:
  dbus_free(local_48[0]);
  FUN_4202d520(auStack_38);
  return 3;
}
