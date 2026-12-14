// 功能：实现 dbus_bus_set_unique_name：设置、写入或发送数据；调用 FUN_4202c04c、FUN_42029ca0、FUN_42017dcc、FUN_4202c0b8、FUN_42029b98，使用字符串 "dbus_bus_set_unique_name"，并访问全局量 DAT_42049414，根据条件分支处理。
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
