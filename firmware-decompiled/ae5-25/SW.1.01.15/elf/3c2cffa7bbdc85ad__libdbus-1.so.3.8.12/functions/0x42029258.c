// 功能：功能未能确认；可见对 dbus_set_error 的调用。
// 名称：dbus_signature_validate
// 地址：0x42029258
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_signature_validate(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [4];
  undefined4 local_1c;

  FUN_4202d504(auStack_20,param_1);
  iVar1 = FUN_42020658(auStack_20,0,local_1c);
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = FUN_42020cb0();
  dbus_set_error(param_2,"org.freedesktop.DBus.Error.InvalidSignature",uVar2);
  return 0;
}
