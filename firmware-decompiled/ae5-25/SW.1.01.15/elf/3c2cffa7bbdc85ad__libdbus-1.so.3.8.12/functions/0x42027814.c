// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202d4dc、dbus_set_error、FUN_4202f910、FUN_4202d504、FUN_4202d6d0，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_42027968，根据条件分支处理。
// 名称：FUN_42027814
// 地址：0x42027814
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_42027814(char *param_1,char *param_2,char *param_3,int param_4,undefined4 param_5,
                int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int local_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined4 local_30 [4];

  local_54 = 0;
  iVar1 = FUN_4202d4dc(auStack_50);
  if (iVar1 == 0) {
    dbus_set_error(param_5,"org.freedesktop.DBus.Error.NoMemory");
    return 0;
  }
  iVar1 = FUN_4202d4dc(local_30);
  if (iVar1 == 0) {
    dbus_set_error(param_5,"org.freedesktop.DBus.Error.NoMemory",0);
    goto LAB_42027968;
  }
  if (param_1 == (char *)0x0) {
    param_1 = "localhost";
    if (param_3 != (char *)0x0) goto LAB_42027854;
LAB_42027988:
    param_3 = "0";
    if (param_2 != (char *)0x0) goto LAB_4202785a;
LAB_42027992:
    param_2 = param_1;
    param_1 = param_2;
  }
  else {
    if (param_3 == (char *)0x0) goto LAB_42027988;
LAB_42027854:
    if (param_2 == (char *)0x0) goto LAB_42027992;
LAB_4202785a:
    if ((*param_2 == '*') && (param_2[1] == '\0')) {
      param_2 = (char *)0x0;
    }
  }
  iVar1 = FUN_4202f910(param_2,param_3,param_4,local_30,&local_54,param_5);
  if (0 < iVar1) {
    FUN_4202d504(auStack_40,param_1);
    if (param_6 == 0) {
      pcVar5 = "tcp:host=";
    }
    else {
      pcVar5 = "nonce-tcp:host=";
    }
    iVar2 = FUN_4202d6d0(auStack_50,pcVar5);
    if (((((iVar2 == 0) || (iVar2 = FUN_42016038(auStack_50,auStack_40), iVar2 == 0)) ||
         (iVar2 = FUN_4202d6d0(auStack_50,",port="), iVar2 == 0)) ||
        (iVar2 = FUN_4202d6d0(auStack_50,local_30[0]), iVar2 == 0)) ||
       ((param_4 != 0 &&
        ((iVar2 = FUN_4202d6d0(auStack_50,",family="), iVar2 == 0 ||
         (iVar2 = FUN_4202d6d0(auStack_50,param_4), iVar2 == 0)))))) {
LAB_4202793c:
      dbus_set_error(param_5,"org.freedesktop.DBus.Error.NoMemory",0);
    }
    else {
      if (param_6 == 0) {
        iVar2 = FUN_420276a8(local_54,iVar1,auStack_50,0);
        if (iVar2 != 0) {
LAB_420279ca:
          FUN_4202d520(local_30);
          FUN_4202d520(auStack_50);
          dbus_free(local_54);
          return iVar2;
        }
        goto LAB_4202793c;
      }
      iVar3 = dbus_malloc0(0x20);
      if (iVar3 == 0) goto LAB_4202793c;
      iVar2 = FUN_42025508(iVar3,param_5);
      if (iVar2 != 0) {
        iVar2 = FUN_4202d6d0(auStack_50,",noncefile=");
        if (iVar2 != 0) {
          uVar4 = FUN_42025664(iVar3);
          iVar2 = FUN_42016038(auStack_50,uVar4);
          if ((iVar2 != 0) && (iVar2 = FUN_420276a8(local_54,iVar1,auStack_50,iVar3), iVar2 != 0))
          goto LAB_420279ca;
        }
        dbus_set_error(param_5,"org.freedesktop.DBus.Error.NoMemory",0);
        FUN_42025644(iVar3,0);
      }
      dbus_free(iVar3);
    }
    iVar2 = 0;
    do {
      iVar3 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      thunk_FUN_4202f2a0(*(undefined4 *)(local_54 + iVar3),0);
    } while (iVar1 != iVar2);
    dbus_free(local_54);
  }
  FUN_4202d520(local_30);
LAB_42027968:
  FUN_4202d520(auStack_50);
  return 0;
}
