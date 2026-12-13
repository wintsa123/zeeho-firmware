// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_00018cfc
// 地址：0x18cfc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00018cfc(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_14 [2];

  *param_2 = 0;
  *param_3 = 0;
  iVar1 = FUN_00020760(param_1,local_14);
  if (iVar1 == 0) {
    return true;
  }
  iVar1 = thunk_FUN_00036ed4(local_14[0],param_2,param_3);
  return iVar1 != 0;
}
