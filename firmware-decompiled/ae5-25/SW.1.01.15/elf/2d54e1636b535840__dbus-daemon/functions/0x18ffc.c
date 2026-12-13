// 功能：功能未能确认；函数体调用了 FUN_0002353c、FUN_0002fb78。
// 名称：FUN_00018ffc
// 地址：0x18ffc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00018ffc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0002353c(param_1,DAT_000592e4);
  FUN_0002fb78(iVar1 + 0x14,param_2);
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + -1;
  return;
}
