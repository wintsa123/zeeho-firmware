// 功能：功能未能确认；函数体调用了 FUN_00034f24。
// 名称：FUN_00031db8
// 地址：0x31db8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00031db8(int param_1,undefined4 *param_2)

{
  int iVar1;
  int local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0xffffffff;
  iVar1 = FUN_00034f24(param_1,0,&local_14,&local_18);
  if ((iVar1 == 0) || (*(int *)(param_1 + 4) != local_18)) {
    return 0;
  }
  *param_2 = local_14;
  return 1;
}
