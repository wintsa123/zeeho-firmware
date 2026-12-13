// 功能：功能未能确认；通过 param_1 + 4 处的函数指针间接调用。
// 名称：FUN_0001870c
// 地址：0x1870c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001870c(int param_1)

{
  if (*(code **)(param_1 + 4) != (code *)0x0) {
    (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8));
  }
  FUN_000305a8(param_1);
  return;
}
