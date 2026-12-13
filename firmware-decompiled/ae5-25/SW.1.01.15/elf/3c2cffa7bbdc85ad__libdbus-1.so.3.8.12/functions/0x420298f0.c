// 功能：功能未能确认；可见对 dbus_malloc0 的调用。
// 名称：FUN_420298f0
// 地址：0x420298f0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_420298f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)dbus_malloc0(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    puVar1[2] = param_2;
    puVar1[3] = param_3;
    puVar1[4] = param_4;
    *(byte *)(puVar1 + 7) = *(byte *)(puVar1 + 7) | 1;
    *puVar1 = 1;
  }
  return;
}
