// 功能：功能未能确认；函数体调用了 FUN_0003059c、FUN_0002f9f0。
// 名称：FUN_00015e20
// 地址：0x15e20
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015e20(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)FUN_0003059c(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_0002f9f0(param_1 + 0x14,puVar1);
    if (iVar2 == 0) {
      FUN_000305a8(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = param_2;
    }
  }
  return puVar1;
}
