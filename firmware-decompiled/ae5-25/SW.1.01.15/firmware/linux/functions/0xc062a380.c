// 功能：功能未能确认。
// 名称：netdev_drivername
// 地址：0xc062a380
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 * netdev_drivername(int param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;

  if ((*(int *)(param_1 + 0x2c8) == 0) ||
     (puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x2c8) + 0x44), puVar2 == (undefined4 *)0x0)) {
    return &DAT_c07556d8;
  }
  puVar1 = (undefined1 *)*puVar2;
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_c07556d8;
  }
  return puVar1;
}
