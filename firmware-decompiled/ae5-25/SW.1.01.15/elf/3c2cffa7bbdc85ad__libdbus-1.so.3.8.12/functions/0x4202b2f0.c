// 功能：调用 dbus_malloc0 并返回其结果。
// 名称：FUN_4202b2f0
// 地址：0x4202b2f0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4202b2fc) */

undefined4 FUN_4202b2f0(void)

{
  undefined4 uVar1;

  uVar1 = dbus_malloc0(0x18);
  return uVar1;
}
