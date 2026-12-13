// 功能：功能未能确认；函数体调用了 FUN_000307cc。
// 名称：FUN_00030b08
// 地址：0x30b08
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00030b08(int param_1,int param_2)

{
  undefined4 uVar1;

  if (0x7ffffff7 - *(int *)(param_1 + 4) < param_2) {
    return 0;
  }
  uVar1 = FUN_000307cc(param_1,param_2 + *(int *)(param_1 + 4));
  return uVar1;
}
