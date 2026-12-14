// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202d4dc、dbus_set_error、FUN_4202d504、FUN_4202d6d0、FUN_42016038，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_42027c78，根据条件分支处理。
// 名称：FUN_42027bd0
// 地址：0x42027bd0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_42027bd0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];

  iVar1 = FUN_4202d4dc(auStack_38);
  if (iVar1 == 0) {
    dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory");
    return 0;
  }
  FUN_4202d504(auStack_28,param_1);
  if (param_2 == 0) {
    iVar1 = FUN_4202d6d0(auStack_38,"unix:path=");
    if ((iVar1 != 0) && (iVar1 = FUN_42016038(auStack_38,auStack_28), iVar1 != 0)) {
      iVar1 = FUN_4202c0b8(param_1);
      iVar2 = iVar1;
joined_r0x42027c6a:
      if (iVar2 != 0) {
        local_3c = FUN_4202f4ec(param_1,param_2,param_3);
        if (-1 < local_3c) {
          iVar2 = FUN_420276a8(&local_3c,1,auStack_38,0);
          if (iVar2 != 0) {
            if (iVar1 != 0) {
              FUN_42027ad4(iVar2,iVar1);
            }
            FUN_4202d520(auStack_38);
            return iVar2;
          }
          dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
          thunk_FUN_4202f2a0(local_3c,0);
        }
        dbus_free(iVar1);
        goto LAB_42027c78;
      }
    }
  }
  else {
    iVar1 = FUN_4202d6d0(auStack_38,"unix:abstract=");
    if (iVar1 != 0) {
      iVar2 = FUN_42016038(auStack_38,auStack_28);
      iVar1 = 0;
      goto joined_r0x42027c6a;
    }
  }
  dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
LAB_42027c78:
  FUN_4202d520(auStack_38);
  return 0;
}
