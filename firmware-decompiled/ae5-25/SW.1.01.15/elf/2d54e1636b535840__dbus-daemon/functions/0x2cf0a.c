// 功能：功能未能确认；通过 param_1 + 0x10 处的函数指针间接调用。
// 名称：FUN_0002cf0a
// 地址：0x2cf0a
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002cf0a(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0002cee8(param_1,param_3);
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0xc));
  }
  FUN_000305a8(param_1);
  return;
}
