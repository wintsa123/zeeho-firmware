// 功能：功能未能确认；函数体调用了 FUN_00030994、FUN_000255fc。
// 名称：FUN_0002caec
// 地址：0x2caec
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002caec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [4];
  undefined4 local_1c;

  FUN_00030994(auStack_20,param_1);
  iVar1 = FUN_000255fc(auStack_20,0,local_1c);
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = FUN_00025c54();
  FUN_00024214(param_2,"org.freedesktop.DBus.Error.InvalidSignature",uVar2);
  return 0;
}
