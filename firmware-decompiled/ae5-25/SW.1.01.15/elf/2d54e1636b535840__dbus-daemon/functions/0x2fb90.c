// 功能：功能未能确认。
// 名称：FUN_0002fb90
// 地址：0x2fb90
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002fb90(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = *(undefined4 *)(*(int *)*param_1 + 8);
  }
  return uVar1;
}
