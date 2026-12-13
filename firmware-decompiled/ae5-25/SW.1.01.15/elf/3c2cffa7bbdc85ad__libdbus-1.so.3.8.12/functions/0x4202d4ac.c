// 功能：功能未能确认；可见对 dbus_malloc 的调用。
// 名称：FUN_4202d4ac
// 地址：0x4202d4ac
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202d4ac(undefined4 *param_1,int param_2)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)dbus_malloc(param_2 + 8);
  *param_1 = puVar1;
  if (puVar1 != (undefined1 *)0x0) {
    param_1[2] = param_2 + 8;
    param_1[1] = 0;
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xc0;
    *puVar1 = 0;
    FUN_4202d308(param_1);
  }
  return puVar1 != (undefined1 *)0x0;
}
