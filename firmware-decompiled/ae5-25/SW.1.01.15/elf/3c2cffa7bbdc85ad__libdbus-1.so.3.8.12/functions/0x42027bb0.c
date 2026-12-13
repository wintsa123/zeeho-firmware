// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：dbus_internal_do_not_use_create_uuid
// 地址：0x42027bb0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_internal_do_not_use_create_uuid(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_20 [20];

  FUN_4202c17c(auStack_20);
  uVar1 = 1;
  if (param_1 != 0) {
    uVar1 = FUN_42027ad8(auStack_20,param_1,0);
  }
  return uVar1;
}
