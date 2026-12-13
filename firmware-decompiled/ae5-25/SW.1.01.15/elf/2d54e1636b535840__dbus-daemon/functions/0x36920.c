// 功能：功能未能确认；函数体调用了 FUN_0003406c、FUN_000342b4。
// 名称：thunk_FUN_00036e80
// 地址：0x36920
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_00036e80(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *apuStack_14 [2];

  iVar1 = FUN_0003406c();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_000342b4();
  if ((iVar1 == 0) || (iVar1 = FUN_00036e64(iVar1,param_1,apuStack_14,0), iVar1 == 0)) {
    FUN_0003407c();
    return 0;
  }
  *param_2 = *apuStack_14[0];
  FUN_0003407c();
  return 1;
}
