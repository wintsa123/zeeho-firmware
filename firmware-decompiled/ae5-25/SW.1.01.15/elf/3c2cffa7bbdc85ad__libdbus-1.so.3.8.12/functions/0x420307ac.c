// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 dbus_address_entry_get_method、strcmp、dbus_address_entry_get_value、FUN_42016000、snprintf，使用字符串 "unix"，并访问全局量 LAB_42030968，根据条件分支处理。
// 名称：FUN_420307ac
// 地址：0x420307ac
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_420307ac(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char *__s1;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  char acStack_44 [32];

  __s1 = (char *)dbus_address_entry_get_method();
  iVar1 = strcmp(__s1,"unix");
  if (iVar1 != 0) {
    iVar1 = strcmp(__s1,"unixexec");
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = dbus_address_entry_get_value(param_1,"path");
    if (iVar1 == 0) {
      FUN_42016000(param_3,0,0,"No process path specified");
      return 2;
    }
    uVar7 = 1;
    while( true ) {
      snprintf(acStack_44,0x19,"argv%u",uVar7);
      iVar2 = dbus_address_entry_get_value(param_1,acStack_44);
      if (iVar2 == 0) break;
      uVar7 = uVar7 + 1;
    }
    piVar3 = (int *)dbus_malloc0((uVar7 + 1) * 4);
    if (piVar3 == (int *)0x0) {
      dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
      return 3;
    }
    piVar8 = piVar3 + -1;
    uVar7 = 0;
    do {
      snprintf(acStack_44,0x19,"argv%u",uVar7);
      iVar2 = dbus_address_entry_get_value(param_1,acStack_44);
      if (iVar2 == 0) {
        if (uVar7 != 0) {
          iVar4 = FUN_4202d4dc(acStack_44);
          iVar2 = 0;
          if (iVar4 == 0) {
            dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
            goto LAB_42030968;
          }
          iVar4 = dbus_address_escape_value(iVar1);
          if (iVar4 == 0) goto LAB_42030956;
          iVar5 = FUN_4202d6d0(acStack_44,"unixexec:path=");
          if ((iVar5 == 0) || (iVar5 = FUN_4202d6d0(acStack_44,iVar4), iVar5 == 0)) {
            dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
            dbus_free(iVar4);
            goto LAB_42030962;
          }
          dbus_free(iVar4);
          if (*piVar3 == 0) goto LAB_420309b0;
          iVar4 = 0;
          piVar8 = piVar3;
          goto LAB_42030942;
        }
        iVar2 = iVar1;
      }
      iVar2 = FUN_4202c0b8(iVar2);
      uVar7 = uVar7 + 1;
      piVar8 = piVar8 + 1;
      *piVar8 = iVar2;
      if (iVar2 == 0) {
        dbus_free_string_array(piVar3);
        dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
        return 3;
      }
    } while( true );
  }
  iVar1 = dbus_address_entry_get_value(param_1,"path");
  iVar2 = dbus_address_entry_get_value(param_1,"tmpdir");
  iVar4 = dbus_address_entry_get_value(param_1,"abstract");
  if (iVar2 != 0) {
    FUN_42016000(param_3,0,0,
                 "cannot use the \"tmpdir\" option for an address to connect to, only in an address to listen on"
                );
    return 2;
  }
  if (iVar1 == 0 && iVar4 == 0) {
    FUN_42016000(param_3,&DAT_42036880,"path or abstract");
    return 2;
  }
  if (iVar1 != 0 && iVar4 != 0) {
    FUN_42016000(param_3,0,0,"can\'t specify both \"path\" and \"abstract\" options in an address");
    return 2;
  }
  if (iVar1 == 0) {
    iVar1 = FUN_420306f8(iVar4,1,param_3);
    *param_2 = iVar1;
  }
  else {
    iVar1 = FUN_420306f8(iVar1,0,param_3);
    *param_2 = iVar1;
  }
  goto joined_r0x420308d2;
LAB_42030956:
  dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
LAB_42030962:
  FUN_4202d520(acStack_44);
  goto LAB_42030968;
  while( true ) {
    iVar6 = FUN_4202d7dc(acStack_44,",argv%u=%s",iVar4,iVar5);
    iVar4 = iVar4 + 1;
    dbus_free(iVar5);
    if (iVar6 == 0) goto LAB_42030956;
    piVar8 = piVar8 + 1;
    if (*piVar8 == 0) break;
LAB_42030942:
    iVar5 = dbus_address_escape_value();
    if (iVar5 == 0) goto LAB_42030956;
  }
LAB_420309b0:
  iVar1 = FUN_420301e8(iVar1,piVar3,param_3);
  if (iVar1 < 0) goto LAB_42030962;
  iVar4 = FUN_4202af70(iVar1,0,acStack_44);
  if (iVar4 == 0) {
    dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
    thunk_FUN_4202f2a0(iVar1,0);
    goto LAB_42030962;
  }
  FUN_4202d520(acStack_44);
  iVar2 = iVar4;
LAB_42030968:
  *param_2 = iVar2;
  dbus_free_string_array(piVar3);
  iVar1 = *param_2;
joined_r0x420308d2:
  if (iVar1 == 0) {
    return 3;
  }
  return 1;
}
