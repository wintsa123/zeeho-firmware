// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f4dc、FUN_000240bc、dbus_error_is_set、FUN_0002d130、FUN_0002410c，使用字符串 "dbus_bus_register"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00039e04
// 地址：0x39e04
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00039e04(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_24 [2];

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_bus_register","connection != NULL","dbus-bus.c",0x28e);
    return 0;
  }
  if ((param_2 != 0) && (iVar1 = FUN_000240bc(param_2), iVar1 != 0)) {
    FUN_0002f4dc(DAT_00059358,"dbus_bus_register","(error) == NULL || !dbus_error_is_set ((error))",
                 "dbus-bus.c",0x28f);
    return 0;
  }
  iVar1 = FUN_0002d130(6);
  if (iVar1 == 0) {
    FUN_0002410c(param_2,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
    return 0;
  }
  iVar1 = FUN_00039d10(param_1);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 4) != 0) {
      FUN_0002d028(6);
      return 1;
    }
    iVar2 = FUN_00026a98("org.freedesktop.DBus","/org/freedesktop/DBus","org.freedesktop.DBus",
                         "Hello");
    if (iVar2 != 0) {
      iVar3 = FUN_00021814(param_1,iVar2,0xffffffff,param_2);
      if (iVar3 == 0) {
        FUN_0002d028(6);
        FUN_00026440(iVar2);
        return 0;
      }
      iVar4 = FUN_000298a4(param_2,iVar3);
      if ((iVar4 == 0) && (iVar4 = FUN_000274f8(iVar3,param_2,0x73,local_24,0), iVar4 != 0)) {
        iVar4 = FUN_0002f548(local_24[0]);
        *(int *)(iVar1 + 4) = iVar4;
        if (iVar4 == 0) {
          FUN_0002410c(param_2,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
          uVar5 = 0;
        }
        else {
          uVar5 = 1;
        }
      }
      else {
        uVar5 = 0;
      }
      FUN_0002d028(6);
      FUN_00026440(iVar2);
      FUN_00026440(iVar3);
      return uVar5;
    }
  }
  FUN_0002410c(param_2,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
  FUN_0002d028(6);
  return 0;
}
