// 功能：功能未能确认；通过 param_1 + 0x34 处的函数指针间接调用。
// 名称：FUN_0002f0ac
// 地址：0x2f0ac
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0002f0ac(int param_1)

{
  int iVar1;
  undefined4 local_14;

  iVar1 = (**(code **)(param_1 + 0x34))();
  if (iVar1 != 0) {
    FUN_0002edf8(param_1,local_14,iVar1);
  }
  return iVar1 != 0;
}
