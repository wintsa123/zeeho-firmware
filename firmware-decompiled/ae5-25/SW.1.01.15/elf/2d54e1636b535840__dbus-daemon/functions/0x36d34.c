// 功能：功能未能确认；函数体调用了 FUN_0003406c、FUN_000342b4。
// 名称：FUN_00036d34
// 地址：0x36d34
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00036d34(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *local_14;

  iVar1 = FUN_0003406c();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_000342b4();
  if ((iVar1 == 0) || (iVar1 = FUN_0003438c(iVar1,param_1,&local_14,0), iVar1 == 0)) {
    FUN_0003407c();
    return 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *local_14;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = local_14[1];
  }
  FUN_0003407c();
  return 1;
}
