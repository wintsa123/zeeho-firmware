// 功能：功能未能确认；可见对 dbus_free 的调用。
// 名称：FUN_420190dc
// 地址：0x420190dc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_420190dc(int param_1)

{
  int iVar1;

  iVar1 = FUN_4202e978();
  if (iVar1 != 1) {
    return;
  }
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 8));
  }
  dbus_free(param_1);
  return;
}
