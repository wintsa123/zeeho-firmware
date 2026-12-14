// 功能：实现 dbus_bus_get_unique_name：查询、读取或获取所需数据；调用 FUN_4202c04c、FUN_42029ca0、FUN_42017dcc、FUN_42029b98，使用字符串 "dbus_bus_get_unique_name"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_bus_get_unique_name
// 地址：0x420184d8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_bus_get_unique_name(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_bus_get_unique_name","connection != NULL","dbus-bus.c",0x334);
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_42029ca0(6);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_42017dcc(param_1);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(iVar1 + 4);
    }
    FUN_42029b98(6);
  }
  return uVar2;
}
