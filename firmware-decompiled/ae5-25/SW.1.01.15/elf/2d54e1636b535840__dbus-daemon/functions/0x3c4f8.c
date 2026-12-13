// 功能：功能未能确认；函数体调用了 FUN_0003baec、FUN_0003c740。
// 名称：FUN_0003c4f8
// 地址：0x3c4f8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0003c4f8(undefined4 *param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_0003baec();
  if (iVar1 != param_2) {
    FUN_0003c740(&DAT_00058ebc,0,iVar1,param_2,param_1,0);
    *(char *)*param_1 = (char)param_2;
  }
  return;
}
