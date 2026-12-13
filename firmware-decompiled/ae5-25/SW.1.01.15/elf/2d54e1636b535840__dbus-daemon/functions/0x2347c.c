// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0002347c
// 地址：0x2347c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002347c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *local_20;
  undefined4 local_1c [2];

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_set_data","connection != NULL","dbus-connection.c",
                 0x1759);
    iVar1 = 0;
  }
  else {
    if (param_2 < 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_connection_set_data","slot >= 0","dbus-connection.c",0x175a);
      return 0;
    }
    FUN_0002cfcc(*(undefined4 *)(param_1 + 0x44));
    iVar1 = FUN_0002ed2c(&DAT_00059310,param_1 + 0x48,param_2,param_3,param_4,&local_20,local_1c);
    FUN_0002cfdc(*(undefined4 *)(param_1 + 0x44));
    if ((iVar1 != 0) && (local_20 != (code *)0x0)) {
      (*local_20)(local_1c[0]);
    }
  }
  return iVar1;
}
