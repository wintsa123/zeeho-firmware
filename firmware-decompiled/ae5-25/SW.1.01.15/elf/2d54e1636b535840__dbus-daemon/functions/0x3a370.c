// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0002d130、FUN_00039d10、FUN_0002f548、FUN_0002d028，使用字符串 "dbus_bus_set_unique_name"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0003a370
// 地址：0x3a370
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a370(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_bus_set_unique_name","connection != NULL","dbus-bus.c",0x304);
  }
  else {
    if (param_2 == 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_bus_set_unique_name","unique_name != NULL","dbus-bus.c",0x305)
      ;
      return 0;
    }
    iVar1 = FUN_0002d130(6);
    if (iVar1 != 0) {
      iVar1 = FUN_00039d10(param_1);
      uVar3 = 0;
      if (iVar1 != 0) {
        iVar2 = FUN_0002f548(param_2);
        *(int *)(iVar1 + 4) = iVar2;
        uVar3 = 0;
        if (iVar2 != 0) {
          uVar3 = 1;
        }
      }
      FUN_0002d028(6);
      return uVar3;
    }
  }
  return 0;
}
