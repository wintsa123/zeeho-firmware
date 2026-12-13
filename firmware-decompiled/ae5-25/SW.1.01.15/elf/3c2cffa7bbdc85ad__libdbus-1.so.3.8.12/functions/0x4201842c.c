// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_bus_set_unique_name
// 地址：0x4201842c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_bus_set_unique_name(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_bus_set_unique_name","connection != NULL","dbus-bus.c",0x304);
  }
  else {
    if (param_2 == 0) {
      FUN_4202c04c(DAT_42049414,"dbus_bus_set_unique_name","unique_name != NULL","dbus-bus.c",0x305)
      ;
      return 0;
    }
    iVar1 = FUN_42029ca0(6);
    if (iVar1 != 0) {
      iVar1 = FUN_42017dcc(param_1);
      uVar3 = 0;
      if (iVar1 != 0) {
        iVar2 = FUN_4202c0b8(param_2);
        *(int *)(iVar1 + 4) = iVar2;
        uVar3 = 0;
        if (iVar2 != 0) {
          uVar3 = 1;
        }
      }
      FUN_42029b98(6);
      return uVar3;
    }
  }
  return 0;
}
