// 功能：功能未能确认；可见调用方 dbus_connection_steal_borrowed_message。
// 名称：FUN_4202c72c
// 地址：0x4202c72c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202c72c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_4202c6b8();
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = *(undefined4 *)(iVar1 + 8);
  FUN_4202c658(param_1);
  return uVar2;
}
