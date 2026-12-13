// 功能：功能未能确认；函数体调用了 FUN_00033540、FUN_000309b0。
// 名称：FUN_0003cb0c
// 地址：0x3cb0c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0003cb0c(int param_1)

{
  FUN_00033540(param_1 + 0x10);
  FUN_000309b0(param_1 + 0x10);
  FUN_000309b0(param_1);
  return 1;
}
