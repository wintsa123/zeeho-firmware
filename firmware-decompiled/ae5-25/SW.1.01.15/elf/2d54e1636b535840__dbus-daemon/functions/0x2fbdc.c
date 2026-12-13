// 功能：功能未能确认；函数体调用了 FUN_0002fb4c、FUN_0002fae8。
// 名称：FUN_0002fbdc
// 地址：0x2fbdc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002fbdc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002fb4c();
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = *(undefined4 *)(iVar1 + 8);
  FUN_0002fae8(param_1);
  return uVar2;
}
