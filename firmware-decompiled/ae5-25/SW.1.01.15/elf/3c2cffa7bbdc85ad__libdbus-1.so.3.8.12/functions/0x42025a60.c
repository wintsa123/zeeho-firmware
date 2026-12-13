// 功能：功能未能确认；可见对 dbus_malloc0、dbus_free 的调用。
// 名称：FUN_42025a60
// 地址：0x42025a60
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 * FUN_42025a60(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)dbus_malloc0(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    *puVar1 = 1;
    iVar2 = FUN_4202582c(&DAT_420341cc);
    puVar1[2] = iVar2;
    if (iVar2 == 0) {
      dbus_free(puVar1);
      return (undefined4 *)0x0;
    }
    *(byte *)(iVar2 + 0x20) = *(byte *)(iVar2 + 0x20) | 1;
  }
  return puVar1;
}
