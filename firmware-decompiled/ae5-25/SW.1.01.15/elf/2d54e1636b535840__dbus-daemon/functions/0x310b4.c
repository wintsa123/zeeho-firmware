// 功能：功能未能确认；函数体调用了 FUN_00030fec、FUN_00030cd4。
// 名称：FUN_000310b4
// 地址：0x310b4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000310b4(int param_1)

{
  int local_14 [2];

  FUN_00030fec(param_1,0,local_14);
  if (0 < local_14[0]) {
    FUN_00030cd4(param_1,0);
  }
  FUN_00031024(param_1,*(undefined4 *)(param_1 + 4),local_14);
  thunk_FUN_000307cc(param_1,local_14[0]);
  return;
}
