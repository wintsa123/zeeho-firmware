// 功能：功能未能确认；可见对 dbus_malloc0 的调用。
// 名称：FUN_4202b288
// 地址：0x4202b288
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202b288(undefined4 param_1,undefined4 param_2,byte param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)dbus_malloc0(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    puVar1[4] = param_5;
    puVar1[2] = param_2;
    puVar1[3] = param_4;
    puVar1[5] = param_6;
    *(byte *)(puVar1 + 8) = *(byte *)(puVar1 + 8) & 0xfe | param_3 & 1;
    *puVar1 = 1;
  }
  return;
}
