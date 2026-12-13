// 功能：功能未能确认。
// 名称：FUN_00039aa0
// 地址：0x39aa0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00039aa0(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x28) + 4) == 0) {
    thunk_FUN_000307cc(param_1 + 8);
    return;
  }
  return;
}
