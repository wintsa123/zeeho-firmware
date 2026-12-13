// 功能：功能未能确认；函数体调用了 FUN_000246d8。
// 名称：FUN_000248e4
// 地址：0x248e4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000248e4(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000246d8();
  uVar2 = 0;
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x14) + 0x14))(param_1,iVar1);
    iVar1 = FUN_000246d8(param_1);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
