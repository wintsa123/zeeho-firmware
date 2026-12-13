// 功能：功能未能确认；函数体调用了 FUN_0001ff30、FUN_0002d480。
// 名称：FUN_00021db4
// 地址：0x21db4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00021db4(int param_1)

{
  undefined4 uVar1;

  FUN_0001ff30();
  FUN_0002d480(*(undefined4 *)(param_1 + 0x34));
  uVar1 = FUN_0001fb84(param_1);
  FUN_000210c0(param_1,uVar1);
  FUN_00020ff0(param_1);
  return;
}
