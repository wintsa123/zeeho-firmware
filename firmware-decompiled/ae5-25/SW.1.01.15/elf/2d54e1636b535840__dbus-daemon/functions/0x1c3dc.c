// 功能：功能未能确认；函数体调用了 FUN_000355ac、FUN_0002cf00。
// 名称：FUN_0001c3dc
// 地址：0x1c3dc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001c3dc(int param_1)

{
  FUN_000355ac(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4));
  FUN_0002cf00(*(undefined4 *)(param_1 + 4));
  FUN_000305a8(param_1);
  return;
}
