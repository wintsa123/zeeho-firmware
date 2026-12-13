// 功能：功能未能确认；函数体调用了 FUN_00030594。
// 名称：FUN_00023a44
// 地址：0x23a44
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00023a44(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00030594(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 1;
    puVar1[1] = 0xffffffff;
    puVar1[2] = 0xffffffff;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
  }
  return;
}
