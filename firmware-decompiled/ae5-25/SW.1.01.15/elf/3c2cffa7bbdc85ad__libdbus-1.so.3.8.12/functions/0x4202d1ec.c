// 功能：功能未能确认；可见对 dbus_malloc0 的调用。
// 名称：FUN_4202d1ec
// 地址：0x4202d1ec
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202d1ec(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)dbus_malloc0(0x18);
  if (puVar1 != (uint *)0x0) {
    if (param_1 < 8) {
      param_1 = 8;
    }
    uVar2 = param_1 + 3U & 0xfffffffc;
    *puVar1 = uVar2;
    puVar1[1] = uVar2 << 3;
    *(byte *)(puVar1 + 2) = (byte)puVar1[2] & 0xfe | param_2 != 0;
    puVar1[5] = 0;
  }
  return;
}
