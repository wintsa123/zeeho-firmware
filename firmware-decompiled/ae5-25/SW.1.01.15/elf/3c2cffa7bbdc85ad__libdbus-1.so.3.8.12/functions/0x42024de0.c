// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_message_set_data
// 地址：0x42024de0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int dbus_message_set_data(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *local_18;
  undefined4 local_14;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_set_data","message != NULL","dbus-message.c",0x1200);
    iVar1 = 0;
  }
  else {
    if (param_2 < 0) {
      FUN_4202c04c(DAT_42049414,"dbus_message_set_data","slot >= 0","dbus-message.c",0x1201);
      return 0;
    }
    iVar1 = FUN_4202b89c(&DAT_420493dc,param_1 + 0x60,param_2,param_3,param_4,&local_18,&local_14);
    if ((iVar1 != 0) && (local_18 != (code *)0x0)) {
      (*local_18)(local_14);
    }
  }
  return iVar1;
}
